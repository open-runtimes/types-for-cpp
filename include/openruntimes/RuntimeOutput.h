#ifndef OPENRUNTIMES_RUNTIMEOUTPUT_H
#define OPENRUNTIMES_RUNTIMEOUTPUT_H

#include <json/value.h>
#include <functional>
#include <optional>
#include <string>
#include <vector>

namespace runtime {
struct RuntimeOutput {
  std::vector<std::byte> body;
  int statusCode;
  Json::Value headers;
  std::function<std::optional<std::string>()> stream;
};
} // namespace runtime
#endif // OPENRUNTIMES_RUNTIMEOUTPUT_H
