#if !defined(NET4_BROWSER_MDE_NODES_HPP)
#define NET4_BROWSER_MDE_NODES_HPP

#include "header/header.hpp"

namespace net4
{
enum class n4NodeType
{
  NODE_TEXT,
  NODE_HEADING,
  NODE_BQ,
  NODE_LINK,
  NODE_IMG
};

class n4_node
{
  n4NodeType type;

public:
  n4_node (n4NodeType);
  virtual ~n4_node ();

  inline const n4NodeType &get_type ();
  virtual void print ();
};

class n4_text : public n4_node
{
  n4_string val;

public:
  n4_text (n4_string);

  n4_string &get_val ();
  const n4_string &get_val () const;
};
}

#endif
