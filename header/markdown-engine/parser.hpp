#if !defined(NET4_BROWSER_MDE_PARSER_HPP)
#define NET4_BROWSER_MDE_PARSER_HPP

#include "header/header.hpp"
#include "header/markdown-engine/link.hpp"
#include "header/markdown-engine/nodes.hpp"

namespace net4
{
typedef struct _strc_mde_parser_data
{
  char *c{ nullptr }; /* cursor */
  char *s{ nullptr }; /* pointer to start of string */

  /* meta fields */
  bool saw_eof{ false };
  int err_code{ 0 };

} mde_pd_t;

class mde_sm_t
{
  mde_pd_t d;

public:
  explicit mde_sm_t (char *);
  ~mde_sm_t ();
};
}

#endif
