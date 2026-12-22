#include "header/ui-engine/text_widget.hpp"
#include "header/browser.hpp"
#include "header/header.hpp"
#include "header/ui-engine/browser_layout.hpp"
#include <QtCore/qsize.h>
#include <QtCore/qvariant.h>
#include <QtGui/qcolor.h>
#include <QtGui/qfont.h>
#include <QtGui/qpalette.h>
#include <QtWidgets/qsizepolicy.h>
#include <QtWidgets/qwidget.h>
#include <algorithm>

namespace net4
{
utext_widget_t::utext_widget_t (const n4_string_t &text, int text_size,
                                uwindow_t *par)
    : utext_widget_t (text, utext_widget_options_t{ .text_size = text_size },
                      par)
{
}

utext_widget_t::utext_widget_t (const n4_string_t &text,
                                const utext_widget_options_t &options,
                                uwindow_t *par)
    : m_label (new QLabel (QString::fromStdString (text), &par->get_m_win ())),
      p_win (par)
{
  apply_options (options);
}

void
utext_widget_t::apply_options (const utext_widget_options_t &options)
{
  if (!m_label)
    return;

  QFont f = m_label->font ();

  if (!options.font_family.isEmpty ())
    f.setFamily (options.font_family);

  f.setPointSize (std::max (1, options.text_size));
  f.setBold (options.bold);
  f.setItalic (options.italics);

  m_label->setFont (f);

  m_label->setAlignment (options.alignment);
  m_label->setWordWrap (options.word_wrap);
  m_label->setMargin (std::max (0, options.margin));
  m_label->setTextFormat (options.text_format);
  m_label->setTextInteractionFlags (options.interaction);

  QSizePolicy policy = m_label->sizePolicy ();

  policy.setHorizontalPolicy (QSizePolicy::Expanding);

  policy.setVerticalPolicy (options.word_wrap ? QSizePolicy::Maximum
                                              : QSizePolicy::Fixed);

  m_label->setSizePolicy (policy);

  if (options.text_color.isValid ())
    set_text_color (options.text_color);

  if (options.background_color.isValid ())
    set_background_color (options.background_color);
}

void
utext_widget_t::set_text_color (const QColor &c)
{
  if (!m_label || !c.isValid ())
    return;

  QPalette palette = m_label->palette ();

  palette.setColor (QPalette::WindowText, c);

  m_label->setPalette (palette);
}

void
utext_widget_t::set_background_color (const QColor &c)
{
  if (!m_label)
    return;

  if (!c.isValid ())
    {
      m_label->setAutoFillBackground (false);
      return;
    }

  QPalette palette = m_label->palette ();

  palette.setColor (QPalette::Window, c);

  m_label->setPalette (palette);
  m_label->setAutoFillBackground (true);
}

utext_widget_t::~utext_widget_t ()
{
  if (m_label)
    delete m_label.data ();
}

void
utext_widget_t::show ()
{
  if (!_added_to_layout && p_win && m_label)
    {
      _added_to_layout = true;
      p_win->add_to_layout (m_label.data ());
    }

  if (m_label)
    m_label->show ();
}

void
utext_widget_t::hide ()
{
  if (m_label)
    m_label->hide ();
}
}
