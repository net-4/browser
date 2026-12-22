#include <QtWidgets/qwidget.h>
#if !defined(NET4_BROWSER_UIE_WINDOW_HPP)
#define NET4_BROWSER_UIE_WINDOW_HPP

#include "header/header.hpp"
#include "header/ui-engine/qt_imports.hpp"

namespace net4
{
class uapplication_t
{
  QApplication m_app;

public:
  uapplication_t (int &, char **);

  int run ();
};

class uwindow_t
{
  QWidget m_win;

public:
  explicit uwindow_t (QWidget *parent = nullptr);

  void toggle_full_screen ();
  void center_on_screen ();

  void set_window_title (n4_string_t);

  void set_height (int);
  void set_width (int);

  void show ();

  QWidget &get_m_win ();
};
}

#endif
