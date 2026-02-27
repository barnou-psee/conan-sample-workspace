from conan import ConanFile
from conan.tools.cmake import CMakeToolchain, CMake, cmake_layout, CMakeDeps


class libaRecipe(ConanFile):
    name = "liba"
    version = "0.1"
    package_type = "library"

    # Optional metadata
    license = "<Put the package license here>"
    author = "<Put your name here> <And your email here>"
    url = "<Package recipe repository url here, for issues about the package>"
    description = "<Description of liba package here>"
    topics = ("<Put some tag here>", "<here>", "<and here>")

    # Binary configuration
    settings = "os", "compiler", "build_type", "arch"
    options = {"shared": [True, False], "fPIC": [True, False]}
    default_options = {"shared": False, "fPIC": True}

    # Sources are located in the same place as this recipe, copy them to the recipe
    exports_sources = "CMakeLists.txt", "src/*", "include/*"

    def config_options(self):
        if self.settings.os == "Windows":
            self.options.rm_safe("fPIC")

    def configure(self):
        if self.options.shared:
            self.options.rm_safe("fPIC")

    def layout(self):
        cmake_layout(self)

        self.cpp.source.components["liba_a"].includedirs = ["liba_a/include"]
        self.cpp.build.components["liba_a"].libdirs = ["lib"]
        self.cpp.build.components["liba_a"].libs = ["liba_a"]
        self.cpp.build.components["liba_a"].set_property(
            "cmake_target_name", "liba::a"
        )
        self.cpp.source.components["liba_b"].includedirs = ["liba_b/include"]
        self.cpp.build.components["liba_b"].libdirs = ["lib"]
        self.cpp.build.components["liba_b"].libs = ["liba_b"]
        self.cpp.build.components["liba_b"].set_property(
            "cmake_target_name", "liba::b"
        )
    
    def generate(self):
        deps = CMakeDeps(self)
        deps.generate()
        tc = CMakeToolchain(self)
        tc.generate()

    def build(self):
        cmake = CMake(self)
        cmake.configure()
        cmake.build()

    def package(self):
        cmake = CMake(self)
        cmake.install()

    def package_info(self):
        self.cpp_info.components["liba_a"].libs = ["liba_a"]
        self.cpp_info.components["liba_a"].set_property(
            "cmake_target_name", "liba::a"
        )
        self.cpp_info.components["liba_b"].libs = ["liba_b"]
        self.cpp_info.components["liba_b"].set_property(
            "cmake_target_name", "liba::b"
        )
        

