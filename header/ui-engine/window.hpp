#include <QtWidgets/qwidget.h>
#if !defined(NET4_BROWSER_UIE_WINDOW_HPP)
#define NET4_BROWSER_UIE_WINDOW_HPP

#include "header/header.hpp"
#include "header/ui-engine/qt_imports.hpp"

namespace net4
{

class ubrowser_layout_t;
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

  ubrowser_layout_t *layout{ nullptr };

public:
  explicit uwindow_t (QWidget *parent = nullptr);

  void toggle_full_screen ();
  void center_on_screen ();

  void set_window_title (n4_string_t);

  void set_height (int);
  void set_width (int);

  void show ();

  void add_to_layout (QWidget *);

  QWidget &get_m_win ();

  ~uwindow_t ();
};
}

#endif
