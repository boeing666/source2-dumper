#pragma once

enum EDarkCarnivalOptionalObjectiveState : uint32_t  // sizeof 0x4
{
    EDarkCarnivalOptionalObjectiveState_None = 0,
    EDarkCarnivalOptionalObjectiveState_Ongoing = 1,
    EDarkCarnivalOptionalObjectiveState_Success = 2,
    EDarkCarnivalOptionalObjectiveState_Failure = 3,
};
