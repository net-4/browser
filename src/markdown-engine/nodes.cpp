#include "header/markdown-engine/nodes.hpp"
#include "header/header.hpp"

namespace net4
{
inline const n4NodeType &
n4_node::get_type ()
{
  return type;
}

void
n4_node::print ()
{
  std::cout << "[n4_node]\n";
}

n4_node::n4_node (n4NodeType _Type) : type{ _Type } {}
n4_node::~n4_node () {}

n4_string &
n4_text::get_val ()
{
  return val;
}

const n4_string &
n4_text::get_val () const
{
  return val;
}

n4_text::n4_text (n4_string s) : n4_node (n4NodeType::NODE_TEXT), val{ s } {}
}
