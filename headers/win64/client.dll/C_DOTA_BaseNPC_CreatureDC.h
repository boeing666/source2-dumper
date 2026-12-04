#pragma once

class C_DOTA_BaseNPC_CreatureDC : public C_DOTA_BaseNPC_Creature /*0x0*/  // sizeof 0x1B80, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x1B6C]; // offset 0x0
    bool m_bIsElite; // offset 0x1B6C, size 0x1, align 1
    char _pad_1B6D[0x3]; // offset 0x1B6D
    int32 m_nEliteNameIndex; // offset 0x1B70, size 0x4, align 4
    int32 m_nEliteSurnameIndex; // offset 0x1B74, size 0x4, align 4
    uint32 m_nEliteTypeMask; // offset 0x1B78, size 0x4, align 4
    int32 m_nOptionalObjectiveVIPIndex; // offset 0x1B7C, size 0x4, align 4
};
