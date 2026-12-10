#pragma once

class C_DOTA_Unit_Hero_Bex : public C_DOTA_BaseNPC_Hero /*0x0*/  // sizeof 0x1F28, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x1F10]; // offset 0x0
    CUtlVector< CUtlString > m_vecTentacleAttachPoints; // offset 0x1F10, size 0x18, align 8
};
