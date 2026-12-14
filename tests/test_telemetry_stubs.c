/*
 * Copyright (c) 2011-2026 Cisco Systems, Inc. and its affiliates.
 *
 * Distributed under the terms in the LICENSE file at the root of
 * this repository.
 */

#include <razorback/telemetry.h>

void
Telemetry_ClearContext(TelemetryContextCarrier_t **context)
{
    if (context != NULL) {
        *context = NULL;
    }
}
