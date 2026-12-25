#include <string>

#include "crow/app.h"
#include "crow/common.h"
#include "crow/json.h"

namespace {

using Json = crow::json::wvalue;
using HttpMethod = crow::HTTPMethod;

std::string sayHello() { return "hello"; }

Json sayHelloJson() {
  Json response;
  response["msg"] = "hello";
  return response;
}

Json add(int a, int b) {
  Json response;
  response["result"] = a + b;
  return response;
}

Json greet(std::string name) {
  Json response;
  response["result"] = name;
  return response;
}

} // namespace

void route(crow::SimpleApp &app) {
  CROW_ROUTE(app, "/hello").methods(HttpMethod::Get)(sayHello);
  CROW_ROUTE(app, "/hello/json").methods(HttpMethod::Get)(sayHelloJson);
  CROW_ROUTE(app, "/add/<int>/<int>").methods(HttpMethod::Get)(add);
  CROW_ROUTE(app, "/hello/<string>").methods(HttpMethod::Get)(greet);
}
