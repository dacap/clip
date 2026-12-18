// Clip Library
// Copyright (c) 2026 David Capello
//
// This file is released under the terms of the MIT license.
// Read LICENSE.txt for more information.

CLIP_XCB_FUNC(xcb_change_property,
              xcb_void_cookie_t (*)(xcb_connection_t* c,
                                    uint8_t mode,
                                    xcb_window_t window,
                                    xcb_atom_t property,
                                    xcb_atom_t type,
                                    uint8_t format,
                                    uint32_t data_len,
                                    const void* data));

CLIP_XCB_FUNC(xcb_connect, xcb_connection_t* (*)(const char*, int*));

CLIP_XCB_FUNC(xcb_convert_selection,
              xcb_void_cookie_t (*)(xcb_connection_t*,
                                    xcb_window_t,
                                    xcb_atom_t,
                                    xcb_atom_t,
                                    xcb_atom_t,
                                    xcb_timestamp_t));

CLIP_XCB_FUNC(xcb_create_window,
              xcb_void_cookie_t (*)(xcb_connection_t*,
                                    uint8_t,
                                    xcb_window_t,
                                    xcb_window_t,
                                    int16_t,
                                    int16_t,
                                    uint16_t,
                                    uint16_t,
                                    uint16_t,
                                    uint16_t,
                                    xcb_visualid_t,
                                    uint32_t,
                                    const void*));

CLIP_XCB_FUNC(xcb_destroy_window, xcb_void_cookie_t (*)(xcb_connection_t*, xcb_window_t));

CLIP_XCB_FUNC(xcb_disconnect, void (*)(xcb_connection_t*));

CLIP_XCB_FUNC(xcb_flush, int (*)(xcb_connection_t* c));

CLIP_XCB_FUNC(xcb_generate_id, uint32_t (*)(xcb_connection_t*));

CLIP_XCB_FUNC(xcb_get_property,
              xcb_get_property_cookie_t (*)(xcb_connection_t*,
                                            uint8_t,
                                            xcb_window_t,
                                            xcb_atom_t,
                                            xcb_atom_t,
                                            uint32_t,
                                            uint32_t));

CLIP_XCB_FUNC(xcb_get_property_reply,
              xcb_get_property_reply_t* (*)(xcb_connection_t*,
                                            xcb_get_property_cookie_t,
                                            xcb_generic_error_t**));

CLIP_XCB_FUNC(xcb_get_property_value, void* (*)(const xcb_get_property_reply_t*));

CLIP_XCB_FUNC(xcb_get_property_value_length, int (*)(const xcb_get_property_reply_t*));

CLIP_XCB_FUNC(xcb_get_selection_owner,
              xcb_get_selection_owner_cookie_t (*)(xcb_connection_t*, xcb_atom_t));

CLIP_XCB_FUNC(xcb_get_selection_owner_reply,
              xcb_get_selection_owner_reply_t* (*)(xcb_connection_t*,
                                                   xcb_get_selection_owner_cookie_t,
                                                   xcb_generic_error_t**));

CLIP_XCB_FUNC(xcb_get_setup, xcb_setup_t* (*)(xcb_connection_t*));

CLIP_XCB_FUNC(xcb_intern_atom,
              xcb_intern_atom_cookie_t (*)(xcb_connection_t* c, uint8_t, uint16_t, const char*));

CLIP_XCB_FUNC(xcb_intern_atom_reply,
              xcb_intern_atom_reply_t* (*)(xcb_connection_t*,
                                           xcb_intern_atom_cookie_t,
                                           xcb_generic_error_t**));

CLIP_XCB_FUNC(xcb_request_check, xcb_generic_error_t* (*)(xcb_connection_t*, xcb_void_cookie_t));

CLIP_XCB_FUNC(xcb_send_event,
              xcb_void_cookie_t (*)(xcb_connection_t* c,
                                    uint8_t propagate,
                                    xcb_window_t destination,
                                    uint32_t event_mask,
                                    const char* event));

CLIP_XCB_FUNC(xcb_set_selection_owner_checked,
              xcb_void_cookie_t (*)(xcb_connection_t*, xcb_window_t, xcb_atom_t, xcb_timestamp_t));

CLIP_XCB_FUNC(xcb_setup_roots_iterator, xcb_screen_iterator_t (*)(const xcb_setup_t*));

CLIP_XCB_FUNC(xcb_wait_for_event, xcb_generic_event_t* (*)(xcb_connection_t*));
