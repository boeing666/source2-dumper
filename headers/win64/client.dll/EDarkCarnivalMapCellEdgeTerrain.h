#pragma once

enum EDarkCarnivalMapCellEdgeTerrain : uint8_t  // sizeof 0x1
{
    EDarkCarnivalMapCellEdgeTerrain_Unused = 0,
    EDarkCarnivalMapCellEdgeTerrain_OutOfBounds = 1,
    EDarkCarnivalMapCellEdgeTerrain_LowGround = 2,
    EDarkCarnivalMapCellEdgeTerrain_Fence = 3,
};
