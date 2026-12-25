#include "crow/app.h"

void route(crow::SimpleApp &app);

int main() {
  crow::SimpleApp app;

  route(app);

  app.port(8080).run();
}
