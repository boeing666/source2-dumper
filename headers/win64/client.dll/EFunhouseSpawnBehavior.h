#pragma once

enum EFunhouseSpawnBehavior : uint32_t  // sizeof 0x4
{
    EFunhouseSpawnNearest = 0,
    EFunhouseSpawnFarthest = 1,
    EFunhouseSpawnRandom = 2,
    EFunhouseSpawnAwayFromExit = 3,
    EFunhouseSpawnCenterOfRoom = 4,
    EFunhouseSpawnAwayFromEntrance = 5,
};
