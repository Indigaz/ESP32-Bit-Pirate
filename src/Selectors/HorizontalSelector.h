#pragma once

#include <string>
#include <vector>
#include "Interfaces/IDeviceView.h"
#include "Interfaces/IInput.h"
#include "Interfaces/IUtilityService.h"
#include "Data/InputKeys.h"
#include "Enums/TerminalTypeEnum.h"

class HorizontalSelector {
public:
    HorizontalSelector(IDeviceView& display, IInput& input, IUtilityService& utilityService);

    int select(
        const std::string& title,
        const std::vector<std::string>& options,
        const std::string& description1 = "",
        const std::string& description2 = ""
    );

    int selectHeadless();

    // Timed variant of select(): renders the same UI but polls non-blocking
    // input until timeoutMs elapses. No keypress -> defaultIndex is returned,
    // so a headless boot lands on a deterministic terminal type while a human
    // with the keyboard can still navigate and confirm any option.
    int selectTimed(
        const std::string& title,
        const std::vector<std::string>& options,
        const std::string& description1,
        const std::string& description2,
        int defaultIndex,
        uint32_t timeoutMs
    );

private:
    IDeviceView& display;
    IInput& input;
    IUtilityService& utilityService;
};
