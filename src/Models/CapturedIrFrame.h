#pragma once

#include <cstdint>

#include "Models/InfraredCommand.h"

// One captured IR frame: the decoded command plus the wall-clock timestamp
// (millis()) taken at decode time. Used by the background capture task
// (bench patch 5: recvarm / recvread / recvstop).
struct CapturedIrFrame {
    InfraredCommand command;
    uint32_t timestampMs = 0;
};