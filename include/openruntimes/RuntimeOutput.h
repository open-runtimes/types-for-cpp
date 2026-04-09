#ifndef OPENRUNTIMES_RUNTIMEOUTPUT_H
#define OPENRUNTIMES_RUNTIMEOUTPUT_H

#include <json/value.h>
#include <string>
#include <vector>

namespace runtime {
struct RuntimeOutput {
  std::vector<std::byte> body;
  int statusCode;
  Json::Value headers;
};
} // namespace runtime
#endif // OPENRUNTIMES_RUNTIMEOUTPUT_H
