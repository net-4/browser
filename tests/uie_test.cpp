#include "header/browser.hpp"
#include "header/header.hpp"
#include "header/ui-engine/window.hpp"

int
main (int argc, char **argv)
{
  using namespace net4;

  uapplication_t app (argc, argv);

  uwindow_t window;
  window.set_window_title ("Net::4");
  window.show ();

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

  return app.run ();
}
