#pragma once

#include "af_device.hpp"

// std
#include <string>
#include <vector>

namespace af{

    struct PipelineConfigInfo {
        PipelineConfigInfo(PipelineConfigInfo&&) = delete;
        PipelineConfigInfo& operator=(PipelineConfigInfo&&) = delete;

        VkViewport viewport;
        VkRect2D scissor;
        VkPipelineViewportStateCreateInfo viewportInfo;
        VkPipelineInputAssemblyStateCreateInfo inputAssemblyInfo;
        VkPipelineRasterizationStateCreateInfo rasterizationInfo;
        VkPipelineMultisampleStateCreateInfo multisampleInfo;
        VkPipelineColorBlendAttachmentState colorBlendAttachment;
        VkPipelineColorBlendStateCreateInfo colorBlendInfo;
        VkPipelineDepthStencilStateCreateInfo depthStencilInfo;
        VkPipelineLayout pipelineLayout = nullptr;
        VkRenderPass renderPass = nullptr;
        uint32_t subpass = 0;

    };

    class AfPipeline{
        public:
            AfPipeline(
                AfDevice& device, 
                const std::string& vertFilePath, 
                const std::string& fragFilePath, 
                const PipelineConfigInfo& configInfo);
            ~AfPipeline();

            AfPipeline(const AfPipeline&) = delete;
            void operator=(const AfPipeline&) = delete;
            
            static void defaultPipelineConfigInfo(PipelineConfigInfo& configInfo, uint32_t width, uint32_t height);

        private:
            static std::vector<char> readFile(const std::string& filePath);
        
        void createGraphicsPipeline(
            const std::string& vertFilePath, 
            const std::string& fragFilePath, 
            const PipelineConfigInfo& configInfo);
        
        void createShaderModule(const std::vector<char>& code, VkShaderModule* shaderModule);

        AfDevice& afDevice;
        VkPipeline graphicsPipeline;
        VkShaderModule vertShaderModule;
        VkShaderModule fragShaderModule;
    };
}