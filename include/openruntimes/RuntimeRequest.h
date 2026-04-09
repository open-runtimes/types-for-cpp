#ifndef OPENRUNTIMES_RUNTIMEREQUEST_H
#define OPENRUNTIMES_RUNTIMEREQUEST_H

#include <any>
#include <json/value.h>
#include <string>
#include <vector>

namespace runtime {
struct RuntimeRequest {
  std::string method;
  std::string scheme;
  std::string host;
  int port;
  std::string path;
  Json::Value query;
  std::string queryString;
  Json::Value headers;
  std::any body;
  std::vector<std::byte> bodyBinary;
  std::string bodyRaw;
  std::string bodyText;
  Json::Value bodyJson;
  std::string url;
};
} // namespace runtime
#endif // OPENRUNTIMES_RUNTIMEREQUEST_H
