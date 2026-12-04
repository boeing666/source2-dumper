#pragma once

class CDOTADarkCarnivalMapPiece  // sizeof 0x68, align 0x8 (client) {MGetKV3ClassDefaults MVDataRoot}
{
public:
    DarkCarnivalMapID_t m_unMapID; // offset 0x0, size 0x4, align 255 | MVDataUniqueMonotonicInt MPropertyAttributeEditor
    char _pad_0004[0xC]; // offset 0x4
    CUtlString m_sMapName; // offset 0x10, size 0x8, align 8
    EDarkCarnivalMapPieceRole m_eRole; // offset 0x18, size 0x4, align 4
    bool m_bSelectOnlyWhenRequired; // offset 0x1C, size 0x1, align 1
    char _pad_001D[0x3]; // offset 0x1D
    int32 m_nWidth; // offset 0x20, size 0x4, align 4
    int32 m_nHeight; // offset 0x24, size 0x4, align 4
    CUtlVector< CDOTADarkCarnivalMapPieceDoorway > m_vecDoorways; // offset 0x28, size 0x18, align 8
    bool m_bIsLinear; // offset 0x40, size 0x1, align 1
    char _pad_0041[0x3]; // offset 0x41
    int32 m_nMinDistanceBetweenDoors; // offset 0x44, size 0x4, align 4
    bool m_bPathNorth; // offset 0x48, size 0x1, align 1
    bool m_bPathSouth; // offset 0x49, size 0x1, align 1
    bool m_bPathEast; // offset 0x4A, size 0x1, align 1
    bool m_bPathWest; // offset 0x4B, size 0x1, align 1
    EDarkCarnivalMapCellEdgeFlags m_ePathAllowDoors; // offset 0x4C, size 0x4, align 4
    bool m_bIsTemplate; // offset 0x50, size 0x1, align 1
    char _pad_0051[0x3]; // offset 0x51
    float32 m_flRevealX; // offset 0x54, size 0x4, align 4
    float32 m_flRevealY; // offset 0x58, size 0x4, align 4
    float32 m_flRevealWidth; // offset 0x5C, size 0x4, align 4
    float32 m_flRevealHeight; // offset 0x60, size 0x4, align 4
    bool m_bRevealCircle; // offset 0x64, size 0x1, align 1
    char _pad_0065[0x3]; // offset 0x65
};
