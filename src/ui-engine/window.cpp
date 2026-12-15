#include "header/ui-engine/window.hpp"
#include <QtCore/qnamespace.h>
#include <QtCore/qobject.h>
#include <QtGui/qinputmethod.h>
#include <QtGui/qpaintdevice.h>
#include <QtGui/qscreen.h>
#include <QtWidgets/qwidget.h>

namespace net4
{
uwindow_t::uwindow_t (QWidget *parent) : QWidget (parent, Qt::Window) {}

void
uwindow_t::toggle_full_screen ()
{
  if (isFullScreen ())
    showNormal ();
  else
    showFullScreen ();
}

void
uwindow_t::center_on_screen ()
{
  QScreen *cur_sc = screen ();

  if (!cur_sc)
    return;

  QRect area = cur_sc->availableGeometry ();
  QRect frame = frameGeometry ();

  frame.moveCenter (area.center ());

  move (frame.topLeft ());
}
}
