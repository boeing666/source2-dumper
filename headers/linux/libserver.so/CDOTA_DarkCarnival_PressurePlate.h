#pragma once

class CDOTA_DarkCarnival_PressurePlate : public CBaseTrigger /*0x0*/  // sizeof 0xD48, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0xD0C]; // offset 0x0
    CHandle< CDynamicProp > m_hPlateProp; // offset 0xD0C, size 0x4, align 4
    CUtlStringToken m_nUnpressedMaterialGroup; // offset 0xD10, size 0x4, align 4
    CUtlStringToken m_nPressedMaterialGroup; // offset 0xD14, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_FunhouseLogicEntity > m_hStageObjectiveOwner; // offset 0xD18, size 0x4, align 4
    int32 m_nStageObjective; // offset 0xD1C, size 0x4, align 4
    char _pad_0D20[0x18]; // offset 0xD20
    CUtlSymbolLarge m_iszPlatePropName; // offset 0xD38, size 0x8, align 8
    bool m_bAnyUnitCanPress; // offset 0xD40, size 0x1, align 1
    bool m_bLatching; // offset 0xD41, size 0x1, align 1
    bool m_bPressed; // offset 0xD42, size 0x1, align 1
    bool m_bPressSoundMuted; // offset 0xD43, size 0x1, align 1
    int32 m_nSoundIndex; // offset 0xD44, size 0x4, align 4
};
