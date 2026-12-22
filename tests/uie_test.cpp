#include "header/browser.hpp"
#include "header/header.hpp"
#include "header/ui-engine/window.hpp"
#include <QtCore/qnamespace.h>
#include <QtWidgets/qboxlayout.h>

int
main (int argc, char **argv)
{
  using namespace net4;

  uapplication_t app (argc, argv);

  uwindow_t window;
  window.set_window_title ("Net::4");
  window.set_height (800);
  window.set_width (1200);

  // abstraction
#if 0
  const n4_string_t md = R"(
    # Hello, World!
    ## This is markdown
  )";

  markdown_t mde_engine (md);
  mde_engine.parse ();

  uwidget_engine_t we
      = uwidget_engine_t::from_mde_engine (mde_engine, app, window);
  we.parse ();

  we.show_all ();

#endif
  // end-abstraction

  QVBoxLayout *lt = new QVBoxLayout (&window.get_m_win ());

  utext_widget_options_t qo;
  qo.bold = qo.italics = true;
  qo.text_color = QColor ("#BBBBBB");
  qo.background_color = QColor ("#444444");
  qo.alignment = Qt::AlignCenter;

  utext_widget_t q ("Hello again", qo, &window.get_m_win ());
  q.add_to (*lt);
  q.show ();

  utext_widget_t t ("Hello, World!", 28, &window.get_m_win ());
  t.add_to (*lt);
  t.show ();

  lt->addStretch (1);

  window.show ();

  return app.run ();
}
