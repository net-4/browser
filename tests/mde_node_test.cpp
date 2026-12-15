#include "header/browser.hpp"
#include "header/markdown-engine/link.hpp"
#include "header/markdown-engine/nodes.hpp"

int
main (int argc, const char *argv[])
{
  using namespace net4;

  n4_heading *hello = new n4_heading (1, "Hello, World!");
  n4_heading *sub = new n4_heading (2, "How are you?");

  node_link *nl = new node_link (hello);
  node_link *nl2 = new node_link (sub);

  /* link */
  nl2->get_prev () = nl;
  nl->get_next () = nl2;

  delete hello;
  delete sub;
  delete nl;
  delete nl2;

  std::cout << "done\n";

  return 0;
}
