#if !defined(NET4_BROWSER_UIE_TEXT_WIDGET_HPP)
#define NET4_BROWSER_UIE_TEXT_WIDGET_HPP

#include "header/header.hpp"
#include "header/ui-engine/browser_layout.hpp"
#include "header/ui-engine/qt_imports.hpp"
#include "header/ui-engine/window.hpp"

namespace net4
{
typedef struct __net4_uie_text_widget_options_str
{
  int text_size = 16;

  QString font_family;
  QColor text_color;
  QColor background_color;

  bool bold = false;
  bool italics = false;
  bool word_wrap = false;

  Qt::Alignment alignment = Qt::AlignLeft | Qt::AlignVCenter;

  int margin = 0;

  Qt::TextInteractionFlags interaction = Qt::NoTextInteraction;

  Qt::TextFormat text_format = Qt::PlainText;

} utext_widget_options_t;

class utext_widget_t
{
  QPointer<QLabel> m_label;
  uwindow_t *p_win{ nullptr };

  bool _added_to_layout{ false };

  void apply_options (const utext_widget_options_t &);

public:
  explicit utext_widget_t (const n4_string_t &, int, uwindow_t *);

  utext_widget_t (const n4_string_t &, const utext_widget_options_t &,
                  uwindow_t *);

  ~utext_widget_t ();

  utext_widget_t (const utext_widget_t &) = delete;
  utext_widget_t &operator= (const utext_widget_t &) = delete;

  utext_widget_t (const utext_widget_t &&) = delete;
  utext_widget_t &operator= (const utext_widget_t &&) = delete;

  void set_text_color (const QColor &);
  void set_background_color (const QColor &);

  void show ();
  void hide ();
};
}

#endif
