// Clip Library
// Copyright (c) 2026 David Capello
//
// This file is released under the terms of the MIT license.
// Read LICENSE.txt for more information.

#if CLIP_X11_WITH_DYNAMIC_XCB

  #define xcb_change_property             _xcb_change_property
  #define xcb_connect                     _xcb_connect
  #define xcb_convert_selection           _xcb_convert_selection
  #define xcb_create_window               _xcb_create_window
  #define xcb_destroy_window              _xcb_destroy_window
  #define xcb_disconnect                  _xcb_disconnect
  #define xcb_flush                       _xcb_flush
  #define xcb_generate_id                 _xcb_generate_id
  #define xcb_get_property                _xcb_get_property
  #define xcb_get_property_reply          _xcb_get_property_reply
  #define xcb_get_property_value          _xcb_get_property_value
  #define xcb_get_property_value_length   _xcb_get_property_value_length
  #define xcb_get_selection_owner         _xcb_get_selection_owner
  #define xcb_get_selection_owner_reply   _xcb_get_selection_owner_reply
  #define xcb_get_setup                   _xcb_get_setup
  #define xcb_intern_atom                 _xcb_intern_atom
  #define xcb_intern_atom_reply           _xcb_intern_atom_reply
  #define xcb_request_check               _xcb_request_check
  #define xcb_send_event                  _xcb_send_event
  #define xcb_set_selection_owner_checked _xcb_set_selection_owner_checked
  #define xcb_setup_roots_iterator        _xcb_setup_roots_iterator
  #define xcb_wait_for_event              _xcb_wait_for_event

#endif // CLIP_X11_WITH_DYNAMIC_XCB

#include <xcb/xcb.h>

#if CLIP_X11_WITH_DYNAMIC_XCB

  #undef xcb_change_property
  #undef xcb_connect
  #undef xcb_convert_selection
  #undef xcb_create_window
  #undef xcb_destroy_window
  #undef xcb_disconnect
  #undef xcb_flush
  #undef xcb_generate_id
  #undef xcb_get_property
  #undef xcb_get_property_reply
  #undef xcb_get_property_value
  #undef xcb_get_property_value_length
  #undef xcb_get_selection_owner
  #undef xcb_get_selection_owner_reply
  #undef xcb_get_setup
  #undef xcb_intern_atom
  #undef xcb_intern_atom_reply
  #undef xcb_request_check
  #undef xcb_send_event
  #undef xcb_set_selection_owner_checked
  #undef xcb_setup_roots_iterator
  #undef xcb_wait_for_event

namespace clip { namespace xcb {

  #undef CLIP_XCB_FUNC
  #define CLIP_XCB_FUNC(name, proto)                                                               \
    using name##_def = proto;                                                                      \
    extern name##_def name

  #include "clip_xcb_funcs.h"

class LoadXcb {
public:
  LoadXcb();
  ~LoadXcb();

private:
  void* m_xcb;
};

}} // namespace clip::xcb

using namespace clip::xcb;

#endif // CLIP_X11_WITH_DYNAMIC_XCB
