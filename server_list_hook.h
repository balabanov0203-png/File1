#pragma once
#include <cstdint>
namespace ServerListHook {
#if defined(__arm__) && !defined(__aarch64__)
using Setopt = int (*)(void*,int,uintptr_t,uintptr_t);
#else
using Setopt = int (*)(void*,int,uintptr_t);
#endif
extern Setopt original;
void* Target();
void* Replacement();
}
