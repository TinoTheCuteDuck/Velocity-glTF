#include "glTF/glTFParser.hpp"

#include "math/vectors/vector3.hpp"
#include "json/jsonParser.hpp"

using namespace Velocity::glTF;
using namespace Velocity::Math;
using namespace Velocity::Json;

GLTFData GLTFParser::load(const std::filesystem::path& path) {
    if (path.extension() == "gltf") {
        return loadGLTF(path);
    }

    if (path.extension() == "glb") {
        return loadGLB(path);
    }

    return {};
}

GLTFData GLTFParser::loadGLTF(const std::filesystem::path& path) {
    JsonValue description = JsonParser::load(path);

}

GLTFData GLTFParser::loadGLB(const std::filesystem::path& path) {

}