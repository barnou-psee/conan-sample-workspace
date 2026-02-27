#include <iostream>
#include "liba_b.h"



void liba_b(){
    

    #ifdef NDEBUG
    std::cout << "liba/0.1: Hello World Release! B COMPONENT\n";
    #else
    std::cout << "liba/0.1: Hello World Debug! B COMPONENT\n";
    #endif

    // ARCHITECTURES
    #ifdef _M_X64
    std::cout << "  liba/0.1: _M_X64 defined B COMPONENT\n";
    #endif

    #ifdef _M_IX86
    std::cout << "  liba/0.1: _M_IX86 defined B COMPONENT\n";
    #endif

    #ifdef _M_ARM64
    std::cout << "  liba/0.1: _M_ARM64 defined B COMPONENT\n";
    #endif

    #if __i386__
    std::cout << "  liba/0.1: __i386__ defined B COMPONENT\n";
    #endif

    #if __x86_64__
    std::cout << "  liba/0.1: __x86_64__ defined B COMPONENT\n";
    #endif

    #if __aarch64__
    std::cout << "  liba/0.1: __aarch64__ defined B COMPONENT\n";
    #endif

    // Libstdc++
    #if defined _GLIBCXX_USE_CXX11_ABI
    std::cout << "  liba/0.1: _GLIBCXX_USE_CXX11_ABI "<< _GLIBCXX_USE_CXX11_ABI << " B COMPONENT\n";
    #endif

    // MSVC runtime
    #if defined(_DEBUG)
        #if defined(_MT) && defined(_DLL)
        std::cout << "  liba/0.1: MSVC runtime: MultiThreadedDebugDLL B COMPONENT\n";
        #elif defined(_MT)
        std::cout << "  liba/0.1: MSVC runtime: MultiThreadedDebug B COMPONENT\n";
        #endif
    #else
        #if defined(_MT) && defined(_DLL)
        std::cout << "  liba/0.1: MSVC runtime: MultiThreadedDLL B COMPONENT\n";
        #elif defined(_MT)
        std::cout << "  liba/0.1: MSVC runtime: MultiThreaded B COMPONENT\n";
        #endif
    #endif

    // COMPILER VERSIONS
    #if _MSC_VER
    std::cout << "  liba/0.1: _MSC_VER" << _MSC_VER<< " B COMPONENT\n";
    #endif

    #if _MSVC_LANG
    std::cout << "  liba/0.1: _MSVC_LANG" << _MSVC_LANG<< " B COMPONENT\n";
    #endif

    #if __cplusplus
    std::cout << "  liba/0.1: __cplusplus" << __cplusplus<< " B COMPONENT\n";
    #endif

    #if __INTEL_COMPILER
    std::cout << "  liba/0.1: __INTEL_COMPILER" << __INTEL_COMPILER<< " B COMPONENT\n";
    #endif

    #if __GNUC__
    std::cout << "  liba/0.1: __GNUC__" << __GNUC__<< " B COMPONENT\n";
    #endif

    #if __GNUC_MINOR__
    std::cout << "  liba/0.1: __GNUC_MINOR__" << __GNUC_MINOR__<< " B COMPONENT\n";
    #endif

    #if __clang_major__
    std::cout << "  liba/0.1: __clang_major__" << __clang_major__<< " B COMPONENT\n";
    #endif

    #if __clang_minor__
    std::cout << "  liba/0.1: __clang_minor__" << __clang_minor__<< " B COMPONENT\n";
    #endif

    #if __apple_build_version__
    std::cout << "  liba/0.1: __apple_build_version__" << __apple_build_version__<< " B COMPONENT\n";
    #endif

    // SUBSYSTEMS

    #if __MSYS__
    std::cout << "  liba/0.1: __MSYS__" << __MSYS__<< " B COMPONENT\n";
    #endif

    #if __MINGW32__
    std::cout << "  liba/0.1: __MINGW32__" << __MINGW32__<< " B COMPONENT\n";
    #endif

    #if __MINGW64__
    std::cout << "  liba/0.1: __MINGW64__" << __MINGW64__<< " B COMPONENT\n";
    #endif

    #if __CYGWIN__
    std::cout << "  liba/0.1: __CYGWIN__" << __CYGWIN__<< " B COMPONENT\n";
    #endif
}

void liba_b_print_vector(const std::vector<std::string> &strings) {
    for(std::vector<std::string>::const_iterator it = strings.begin(); it != strings.end(); ++it) {
        std::cout << "liba/0.1 " << *it << std::endl;
    }
}
