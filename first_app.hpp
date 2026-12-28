#pragma once

#include "af_window.hpp"
#include "af_pipeline.hpp"
#include "af_device.hpp"

namespace af {

class FirstApp {
 public:
  static constexpr int WIDTH = 800;
  static constexpr int HEIGHT = 600;

  void run();

 private:
  AfWindow afWindow{WIDTH, HEIGHT, "Hello Vulkan!"};
  AfDevice afDevice{afWindow};
  
  PipelineConfigInfo& pipelineConfig = []() -> PipelineConfigInfo& {
    static PipelineConfigInfo config{};
    AfPipeline::defaultPipelineConfigInfo(config, WIDTH, HEIGHT);
    return config;
  }();

  AfPipeline afPipeline{
    afDevice, 
    "shaders/simple_shader.vert.spv", 
    "shaders/simple_shader.frag.spv", 
    pipelineConfig
  };
  };
}  // namespace af
