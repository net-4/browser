#include "header/ui-engine/browser_layout.hpp"
#include <QtGui/qwindowdefs.h>
#include <QtWidgets/qboxlayout.h>

namespace net4
{
ubrowser_layout_t::ubrowser_layout_t (uwindow_t &w)
    : m_layout (new QVBoxLayout (&w.get_m_win ()))
{
  m_layout->setContentsMargins (0, 0, 0, 0);
  m_layout->setSpacing (0);
}

ubrowser_layout_t::~ubrowser_layout_t ()
{
  if (m_layout)
    delete m_layout.data ();
}

void
ubrowser_layout_t::add_widget (QWidget *w)
{
  m_layout->addWidget (w);
}

void
ubrowser_layout_t::stretch (int i)
{
  m_layout->addStretch (i);
}
}
