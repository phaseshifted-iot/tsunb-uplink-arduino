/**
 * @file OpenMioty.h
 * @brief Deprecated: the library was renamed to TsUnbUplink in 0.2.0.
 *
 * Kept for one or two releases so sketches with the old include still build.
 * Replace `#include <OpenMioty.h>` with `#include <TsUnbUplink.h>`.
 */
#ifndef OPEN_MIOTY_H_
#define OPEN_MIOTY_H_

#warning "OpenMioty.h is deprecated, use #include <TsUnbUplink.h> instead"

#include "TsUnbUplink.h"

#define OPEN_MIOTY_VERSION       TSUNB_UPLINK_VERSION
#define OPEN_MIOTY_VERSION_MAJOR TSUNB_UPLINK_VERSION_MAJOR
#define OPEN_MIOTY_VERSION_MINOR TSUNB_UPLINK_VERSION_MINOR
#define OPEN_MIOTY_VERSION_PATCH TSUNB_UPLINK_VERSION_PATCH

#endif // OPEN_MIOTY_H_
