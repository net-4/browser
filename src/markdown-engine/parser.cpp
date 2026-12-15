#include "header/markdown-engine/parser.hpp"

namespace net4
{
mde_sm_t::mde_sm_t (char *s)
{
  d.c = s;
  d.s = s;
}

mde_sm_t::~mde_sm_t () {}
}
