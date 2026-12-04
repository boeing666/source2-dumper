#pragma once

class C_DOTA_BaseNPC_CreatureDC : public C_DOTA_BaseNPC_Creature /*0x0*/  // sizeof 0x1D08, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x1CF4]; // offset 0x0
    bool m_bIsElite; // offset 0x1CF4, size 0x1, align 1
    char _pad_1CF5[0x3]; // offset 0x1CF5
    int32 m_nEliteNameIndex; // offset 0x1CF8, size 0x4, align 4
    int32 m_nEliteSurnameIndex; // offset 0x1CFC, size 0x4, align 4
    uint32 m_nEliteTypeMask; // offset 0x1D00, size 0x4, align 4
    int32 m_nOptionalObjectiveVIPIndex; // offset 0x1D04, size 0x4, align 4
};
