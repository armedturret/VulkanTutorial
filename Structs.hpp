#pragma once

#include <array>

#include <glm/glm.hpp>
#include <vulkan/vulkan_raii.hpp>

struct Vertex
{
    glm::vec2 pos;
    glm::vec3 color;

    static vk::VertexInputBindingDescription getBindingDescription()
    {
        return {
            .binding = 0, // this is the first binding
            .stride = sizeof(Vertex), // bytes to next entry
            .inputRate = vk::VertexInputRate::eVertex // can also be instance instead
        };
    }

    static std::array<vk::VertexInputAttributeDescription, 2> getAttributeDesciptions()
    {
        // tells vulkan how to map individual entries in binding to struct attributes
        return {
            {
                {
                    .location = 0,
                    .binding = 0,
                    .format = vk::Format::eR32G32Sfloat,
                    .offset = offsetof(Vertex, pos)
                },
                {
                    .location = 1, // implict, based on order in shader
                    .binding = 0,
                    .format = vk::Format::eR32G32B32Sfloat,
                    .offset = offsetof(Vertex, color)
                }
            }
        };
    }
};