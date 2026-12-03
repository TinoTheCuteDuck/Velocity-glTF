#pragma once

#include <filesystem>

namespace Velocity::glTF {
struct GLTFData {

};

class GLTFParser {
  public:
    static GLTFData load(const std::filesystem::path& path);

  private:
    static GLTFData loadGLTF(const std::filesystem::path& path);
    static GLTFData loadGLB(const std::filesystem::path& path);
};
}