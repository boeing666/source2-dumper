#pragma once

enum EDarkCarnivalMapCellEdgeFlags : uint32_t  // sizeof 0x4
{
    EDarkCarnivalMapCellEdgeFlags_None = 0,
    EDarkCarnivalMapCellEdgeFlags_South = 1,
    EDarkCarnivalMapCellEdgeFlags_East = 2,
    EDarkCarnivalMapCellEdgeFlags_North = 4,
    EDarkCarnivalMapCellEdgeFlags_West = 8,
    EDarkCarnivalMapCellEdgeFlags_All = 15,
};
