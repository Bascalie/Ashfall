#pragma once

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

// std
#include <string>

namespace af {

class AfWindow {
 public:
  AfWindow(int w, int h, std::string name);
  ~AfWindow();

  AfWindow(const AfWindow &) = delete;
  AfWindow &operator=(const AfWindow &) = delete;

  bool shouldClose() { return glfwWindowShouldClose(window); }
  
  void createWindowSurface(VkInstance instance, VkSurfaceKHR *surface);

 private:
  void initWindow();

  const int width;
  const int height;
  std::string windowName;
   GLFWwindow *window = nullptr;
};
}  // namespace af
