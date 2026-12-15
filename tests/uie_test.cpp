#include "header/browser.hpp"
#include "header/ui-engine/window.hpp"
#include <QtWidgets/qwidget.h>

int
main (int argc, char **argv)
{
  using namespace net4;

  uapplication_t w (argc, argv);

  uwindow_t ww;
  ww.set_window_title ("Net::4");
  ww.show ();

  return w.run ();
}
