#pragma once

#include <acul/event.hpp>
#include <acul/pair.hpp>
#include <acul/scalars.hpp>
#include <auik-wbe-awin/symbol_export.h>
#include <auik/detail/events.hpp>
#include <awin/awin.hpp>

namespace auik
{
    namespace detail
    {
        struct awin_backend final : window_context
        {
            awin::window &window;
            acul::events::dispatcher &event_dispatcher;
            awin::cursor cursors[detail::cursor::max];
            acul::ipoint32 initial_display_size{};

            awin_backend(awin::window &window, acul::events::dispatcher &event_dispatcher,
                        acul::ipoint32 initial_display_size = {})
                : window(window), event_dispatcher(event_dispatcher), initial_display_size(initial_display_size)
            {
            }
        };
    } // namespace detail

    AUIK_WBE_AWIN_EXPORT detail::window_context *create_awin_backend(awin::window &window,
                                                                    acul::events::dispatcher &event_dispatcher,
                                                                    acul::ipoint32 initial_display_size = {});

} // namespace auik
