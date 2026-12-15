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

n4_string_t &
n4_text::get_val ()
{
  return val;
}

const n4_string_t &
n4_text::get_val () const
{
  return val;
}

n4_text::n4_text (n4_string_t s) : n4_node (n4NodeType::NODE_TEXT), val{ s } {}

void
n4_text::print ()
{
  std::cout << "[n4_text] " << val << '\n';
}

n4_heading::n4_heading (n4_int_t _V, n4_string_t _S)
    : n4_node (n4NodeType::NODE_HEADING), lev (_V), val (_S)
{
}

n4_int_t &
n4_heading::get_level ()
{
  return lev;
}

const n4_int_t &
n4_heading::get_level () const
{
  return lev;
}

n4_string_t &
n4_heading::get_val ()
{
  return val;
}

const n4_string_t &
n4_heading::get_val () const
{
  return val;
}

void
n4_heading::print ()
{
  std::cout << "[n4_heading] " << lev << '\t' << val << '\n';
}

n4_string_t &
n4_bq::get_val ()
{
  return val;
}

const n4_string_t &
n4_bq::get_val () const
{
  return val;
}

n4_bq::n4_bq (n4_string_t s) : n4_node (n4NodeType::NODE_TEXT), val{ s } {}

void
n4_bq::print ()
{
  std::cout << "[n4_bq] " << val << '\n';
}

n4_string_t &
n4_link::get_val ()
{
  return val;
}

const n4_string_t &
n4_link::get_val () const
{
  return val;
}

n4_link::n4_link (n4_string_t s) : n4_node (n4NodeType::NODE_TEXT), val{ s } {}

void
n4_link::print ()
{
  std::cout << "[n4_link] " << val << '\n';
}

n4_string_t &
n4_img::get_val ()
{
  return val;
}

const n4_string_t &
n4_img::get_val () const
{
  return val;
}

n4_img::n4_img (n4_string_t s) : n4_node (n4NodeType::NODE_TEXT), val{ s } {}

void
n4_img::print ()
{
  std::cout << "[n4_img] " << val << '\n';
}

}
