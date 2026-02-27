#include <iostream>
#include "liba_a.h"



void liba_a(){
    

    #ifdef NDEBUG
    std::cout << "liba/0.1: Hello World Release! A COMPONENT\n";
    #else
    std::cout << "liba/0.1: Hello World Debug! A COMPONENT\n";
    #endif

    // ARCHITECTURES
    #ifdef _M_X64
    std::cout << "  liba/0.1: _M_X64 defined A COMPONENT\n";
    #endif

    #ifdef _M_IX86
    std::cout << "  liba/0.1: _M_IX86 defined A COMPONENT\n";
    #endif

    #ifdef _M_ARM64
    std::cout << "  liba/0.1: _M_ARM64 defined A COMPONENT\n";
    #endif

    #if __i386__
    std::cout << "  liba/0.1: __i386__ defined A COMPONENT\n";
    #endif

    #if __x86_64__
    std::cout << "  liba/0.1: __x86_64__ defined A COMPONENT\n";
    #endif

    #if __aarch64__
    std::cout << "  liba/0.1: __aarch64__ defined A COMPONENT\n";
    #endif

    // Libstdc++
    #if defined _GLIBCXX_USE_CXX11_ABI
    std::cout << "  liba/0.1: _GLIBCXX_USE_CXX11_ABI "<< _GLIBCXX_USE_CXX11_ABI << " A COMPONENT\n";
    #endif

    // MSVC runtime
    #if defined(_DEBUG)
        #if defined(_MT) && defined(_DLL)
        std::cout << "  liba/0.1: MSVC runtime: MultiThreadedDebugDLL A COMPONENT\n";
        #elif defined(_MT)
        std::cout << "  liba/0.1: MSVC runtime: MultiThreadedDebug A COMPONENT\n";
        #endif
    #else
        #if defined(_MT) && defined(_DLL)
        std::cout << "  liba/0.1: MSVC runtime: MultiThreadedDLL A COMPONENT\n";
        #elif defined(_MT)
        std::cout << "  liba/0.1: MSVC runtime: MultiThreaded A COMPONENT\n";
        #endif
    #endif

    // COMPILER VERSIONS
    #if _MSC_VER
    std::cout << "  liba/0.1: _MSC_VER" << _MSC_VER<< " A COMPONENT\n";
    #endif

    #if _MSVC_LANG
    std::cout << "  liba/0.1: _MSVC_LANG" << _MSVC_LANG<< " A COMPONENT\n";
    #endif

    #if __cplusplus
    std::cout << "  liba/0.1: __cplusplus" << __cplusplus<< " A COMPONENT\n";
    #endif

    #if __INTEL_COMPILER
    std::cout << "  liba/0.1: __INTEL_COMPILER" << __INTEL_COMPILER<< " A COMPONENT\n";
    #endif

    #if __GNUC__
    std::cout << "  liba/0.1: __GNUC__" << __GNUC__<< " A COMPONENT\n";
    #endif

    #if __GNUC_MINOR__
    std::cout << "  liba/0.1: __GNUC_MINOR__" << __GNUC_MINOR__<< " A COMPONENT\n";
    #endif

    #if __clang_major__
    std::cout << "  liba/0.1: __clang_major__" << __clang_major__<< " A COMPONENT\n";
    #endif

    #if __clang_minor__
    std::cout << "  liba/0.1: __clang_minor__" << __clang_minor__<< " A COMPONENT\n";
    #endif

    #if __apple_build_version__
    std::cout << "  liba/0.1: __apple_build_version__" << __apple_build_version__<< " A COMPONENT\n";
    #endif

    // SUBSYSTEMS

    #if __MSYS__
    std::cout << "  liba/0.1: __MSYS__" << __MSYS__<< " A COMPONENT\n";
    #endif

    #if __MINGW32__
    std::cout << "  liba/0.1: __MINGW32__" << __MINGW32__<< " A COMPONENT\n";
    #endif

    #if __MINGW64__
    std::cout << "  liba/0.1: __MINGW64__" << __MINGW64__<< " A COMPONENT\n";
    #endif

    #if __CYGWIN__
    std::cout << "  liba/0.1: __CYGWIN__" << __CYGWIN__<< " A COMPONENT\n";
    #endif
}

void liba_a_print_vector(const std::vector<std::string> &strings) {
    for(std::vector<std::string>::const_iterator it = strings.begin(); it != strings.end(); ++it) {
        std::cout << "liba/0.1 " << *it << std::endl;
    }
}
