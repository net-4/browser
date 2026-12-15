#include "header/browser.hpp"
#include "header/ui-engine/window.hpp"
#include <QtWidgets/qwidget.h>

int
main (int argc, char **argv)
{
  using namespace net4;

  uapplication_t w (argc, argv);
  w.setApplicationName ("Net::4");
  w.setApplicationVersion ("1.0");

  uwindow_t ww;
  ww.setWindowTitle ("Net::4");
  ww.show ();

  return w.run ();
}
