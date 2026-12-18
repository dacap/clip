// Clip Library
// Copyright (c) 2026 David Capello
//
// This file is released under the terms of the MIT license.
// Read LICENSE.txt for more information.

#if CLIP_X11_WITH_DYNAMIC_XCB

  #include "clip_xcb.h"
  #include "clip.h"

  #include <dlfcn.h>

namespace clip { namespace xcb {

  #undef CLIP_XCB_FUNC
  #define CLIP_XCB_FUNC(name, proto) name##_def name = nullptr
  #include "clip_xcb_funcs.h"

LoadXcb::LoadXcb() {
  m_xcb = dlopen("libxcb.so", RTLD_LAZY);
  if (!m_xcb) {
    error_handler e = get_error_handler();
    if (e)
      e(ErrorCode::XcbLibraryNotFound);
  }

  #undef CLIP_XCB_FUNC
  #define CLIP_XCB_FUNC(name, proto) name = (name##_def)dlsym(m_xcb, #name)
  #include "clip_xcb_funcs.h"
}

LoadXcb::~LoadXcb() {
  #undef CLIP_XCB_FUNC
  #define CLIP_XCB_FUNC(name, proto) name = nullptr
  #include "clip_xcb_funcs.h"

  if (m_xcb)
    dlclose(m_xcb);
}

}} // namespace clip::xcb

#endif // CLIP_X11_WITH_DYNAMIC_XCB
