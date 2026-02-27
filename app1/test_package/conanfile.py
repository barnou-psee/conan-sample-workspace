import os
from conan import ConanFile
from conan.tools.build import can_run


class app1TestConan(ConanFile):
    settings = "os", "compiler", "build_type", "arch"

    def requirements(self):
        self.requires(self.tested_reference_str)

    def test(self):
        if can_run(self):
            self.run("app1", env="conanrun")
