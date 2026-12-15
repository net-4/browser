#if !defined(NET4_BROWSER_UIE_WINDOW_HPP)
#define NET4_BROWSER_UIE_WINDOW_HPP

#include "header/header.hpp"
#include "header/ui-engine/qt_imports.hpp"

namespace net4
{
class uapplication_t : public QApplication
{
public:
  uapplication_t (int &argc, char **argv) : QApplication (argc, argv) {}

  int
  run ()
  {
    return QApplication::exec ();
  }
};

class uwindow_t : public QWidget
{
  Q_OBJECT

public:
  explicit uwindow_t (QWidget *parent = nullptr);

  void toggle_full_screen ();
  void center_on_screen ();
};
}

#endif
