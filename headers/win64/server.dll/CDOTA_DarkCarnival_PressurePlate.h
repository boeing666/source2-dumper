#pragma once

class CDOTA_DarkCarnival_PressurePlate : public CBaseTrigger /*0x0*/  // sizeof 0xA70, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0xA30]; // offset 0x0
    CHandle< CDynamicProp > m_hPlateProp; // offset 0xA30, size 0x4, align 4
    CUtlStringToken m_nUnpressedMaterialGroup; // offset 0xA34, size 0x4, align 4
    CUtlStringToken m_nPressedMaterialGroup; // offset 0xA38, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_FunhouseLogicEntity > m_hStageObjectiveOwner; // offset 0xA3C, size 0x4, align 4
    int32 m_nStageObjective; // offset 0xA40, size 0x4, align 4
    char _pad_0A44[0x1C]; // offset 0xA44
    CUtlSymbolLarge m_iszPlatePropName; // offset 0xA60, size 0x8, align 8
    bool m_bAnyUnitCanPress; // offset 0xA68, size 0x1, align 1
    bool m_bLatching; // offset 0xA69, size 0x1, align 1
    bool m_bPressed; // offset 0xA6A, size 0x1, align 1
    bool m_bPressSoundMuted; // offset 0xA6B, size 0x1, align 1
    int32 m_nSoundIndex; // offset 0xA6C, size 0x4, align 4
};
