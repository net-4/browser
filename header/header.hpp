#if !defined(NET4_BROWSER_HEADER_HPP)
#define NET4_BROWSER_HEADER_HPP

#include <functional>
#include <iostream>
#include <map>
#include <memory>
#include <string>
#include <typeinfo>
#include <vector>

#include <cctype>
#include <cstdio>
#include <cstdlib>
#include <cstring>

#if defined(__net4_use_namesp_std)
using namespace std;
#endif

#if defined(__net4_debug)
#define here printf ("%s: %d (%s)", __FILE__, __LINE__, __FUNCTION__);
#define D(X)                                                                  \
  do                                                                          \
    {                                                                         \
      here;                                                                   \
      X                                                                       \
    }                                                                         \
  while (0);
#endif

#define NET4_API

namespace net4
{
using n4_string_t = std::string;
using n4_int_t = int;
using n4_float_t = float;
}

#endif
