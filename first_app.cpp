
#include "first_app.hpp"

namespace af {

void FirstApp::run() {
  while (!afWindow.shouldClose()) {
    glfwPollEvents();
  }
}
}  // namespace af
