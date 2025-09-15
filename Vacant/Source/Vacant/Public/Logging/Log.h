// Copyright TheMGLegends. All Rights Reserved.

#pragma once

#include "Logging/StructuredLog.h"

#define LOG(x, ...)				UE_LOGFMT(LogTemp, Display, x, __VA_ARGS__);
#define LOG_WARNING(x, ...)		UE_LOGFMT(LogTemp, Warning, x, __VA_ARGS__);
#define LOG_ERROR(x, ...)		UE_LOGFMT(LogTemp, Error, x, __VA_ARGS__);