#include <QtWidgets/qwidget.h>
#if !defined(NET4_BROWSER_UIE_BROWSER_LAYOUT_HPP)
#define NET4_BROWSER_UIE_BROWSER_LAYOUT_HPP

#include "header/header.hpp"
#include "header/ui-engine/qt_imports.hpp"
#include "header/ui-engine/window.hpp"

namespace net4
{
class ubrowser_layout_t
{
  QPointer<QVBoxLayout> m_layout;

public:
  explicit ubrowser_layout_t (uwindow_t &);

  void add_widget (QWidget *);
  void stretch (int);

  ~ubrowser_layout_t ();
};
}

#endif
