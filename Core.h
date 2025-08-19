#pragma once

#ifdef EX_PLATFORM_WINDOWS
#ifdef EX_BUILD_DLL	
#define EXODUS_API __declspec(dllexport)
#else
#define EXODUS_API __declspec(dllimport)
#endif
#define BIT(x) (1 << x)
#else
#error Exodus only supports Windows!
#endif