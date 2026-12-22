#include "header/ui-engine/window.hpp"
#include "header/header.hpp"
#include "header/ui-engine/browser_layout.hpp"
#include <QtWidgets/qwidget.h>

namespace net4
{
uapplication_t::uapplication_t (int &argc, char **argv) : m_app (argc, argv) {}

int
uapplication_t::run ()
{
  return m_app.exec ();
}

uwindow_t::uwindow_t (QWidget *parent) : m_win (parent)
{
  layout = new ubrowser_layout_t (*this);
}

void
uwindow_t::toggle_full_screen ()
{
  if (m_win.isFullScreen ())
    m_win.showNormal ();
  else
    m_win.showFullScreen ();
}

void
uwindow_t::center_on_screen ()
{
  QScreen *cur_sc = m_win.screen ();

  if (!cur_sc)
    return;

  QRect area = cur_sc->availableGeometry ();
  QRect frame = m_win.frameGeometry ();

  frame.moveCenter (area.center ());

  m_win.move (frame.topLeft ());
}

void
uwindow_t::set_window_title (n4_string_t s)
{
  m_win.setWindowTitle (QString::fromStdString (s));
}

void
uwindow_t::show ()
{
  if (layout)
    layout->stretch (1);

  m_win.show ();
}

QWidget &
uwindow_t::get_m_win ()
{
  return m_win;
}

void
uwindow_t::set_height (int h)
{
  m_win.setMinimumHeight (h);
}

void
uwindow_t::set_width (int w)
{
  m_win.setMinimumWidth (w);
}

void
uwindow_t::add_to_layout (QWidget *wd)
{
  if (layout)
    layout->add_widget (wd);
}

uwindow_t::~uwindow_t ()
{
  if (layout)
    delete layout;
}
}
