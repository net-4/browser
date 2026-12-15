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
  n4_string_t val;

public:
  n4_text (n4_string_t);

  n4_string_t &get_val ();
  const n4_string_t &get_val () const;

  void print () override;
};

class n4_heading : public n4_node
{
  n4_int_t lev;
  n4_string_t val;

public:
  n4_heading (n4_int_t, n4_string_t);

  n4_int_t &get_level ();
  const n4_int_t &get_level () const;

  n4_string_t &get_val ();
  const n4_string_t &get_val () const;

  void print () override;
};

class n4_bq : public n4_node
{
  n4_string_t val;

public:
  n4_bq (n4_string_t);

  n4_string_t &get_val ();
  const n4_string_t &get_val () const;

  void print () override;
};

class n4_link : public n4_node
{
  n4_string_t val;

public:
  n4_link (n4_string_t);

  n4_string_t &get_val ();
  const n4_string_t &get_val () const;

  void print () override;
};

class n4_img : public n4_node
{
  n4_string_t val;

public:
  n4_img (n4_string_t);

  n4_string_t &get_val ();
  const n4_string_t &get_val () const;

  void print () override;
};

}

#endif
