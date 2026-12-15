#if !defined(NET4_BROWSER_MDE_LINK_HPP)
#define NET4_BROWSER_MDE_LINK_HPP

#include "header/header.hpp"
#include "header/markdown-engine/nodes.hpp"

namespace net4
{
/**
 * The entire markdown tree will
 * be represented in this class.
 * Each link will have two branches,
 * one to the next node in the same
 * parent chain, and another for
 * the chain of child nodes.
 */
class node_link
{
  /* same-parent chain */
  node_link *next;
  node_link *prev;

  /* chain of children */
  node_link *child_next;
  node_link *child_prev;

  n4_node *val;

public:
  explicit node_link (n4_node *v = nullptr);
  ~node_link ();

  node_link *&get_next ();
  node_link *&get_prev ();

  n4_node *&get_val ();

  node_link *&get_child_next ();
  node_link *&get_child_prev ();
};
}

#endif
