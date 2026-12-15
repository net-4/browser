#include "header/markdown-engine/link.hpp"
#include "header/markdown-engine/nodes.hpp"

namespace net4
{

node_link *&
node_link::get_next ()
{
  return next;
}

node_link *&
node_link::get_prev ()
{
  return prev;
}

node_link *&
node_link::get_child_next ()
{
  return child_next;
}

node_link *&
node_link::get_child_prev ()
{
  return child_prev;
}

n4_node *&
node_link::get_val ()
{
  return val;
}

node_link::node_link (n4_node *v)
    : val{ v }, next{ nullptr }, prev{ nullptr }, child_next{ nullptr },
      child_prev{ nullptr }
{
}

node_link::~node_link () {}
}
