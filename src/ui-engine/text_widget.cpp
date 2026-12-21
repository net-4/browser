#include "header/ui-engine/text_widget.hpp"
#include "header/header.hpp"
#include <QtWidgets/qwidget.h>

namespace net4
{
utext_widget_t::utext_widget_t (const n4_string_t &text, int text_size,
                                QWidget *parent)
    : utext_widget_t (text, utext_widget_options_t{ .text_size = text_size },
                      parent)
{
}
}
