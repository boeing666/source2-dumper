#pragma once

class CDOTA_Ability_DarkCarnival_Aghanim_SummonPortals : public CDOTABaseAbility /*0x0*/  // sizeof 0x5F8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    int32 m_nPortals; // offset 0x580, size 0x4, align 4
    int32 m_nMode; // offset 0x584, size 0x4, align 4
    int32 m_nNumPortalsInLine; // offset 0x588, size 0x4, align 4
    int32 m_nNumPortalsNearHeroes; // offset 0x58C, size 0x4, align 4
    int32 m_nNumPortalsThisCast; // offset 0x590, size 0x4, align 4
    float32 m_flPortalInterval; // offset 0x594, size 0x4, align 4
    GameTime_t m_flNextPortalTime; // offset 0x598, size 0x4, align 255
    GameTime_t m_flStartGestureTime; // offset 0x59C, size 0x4, align 255
    bool m_bHasStaffCrushed; // offset 0x5A0, size 0x1, align 1
    char _pad_05A1[0x3]; // offset 0x5A1
    float32 m_flStaffCrushRadius; // offset 0x5A4, size 0x4, align 4
    int32 m_nStaffCrushDamage; // offset 0x5A8, size 0x4, align 4
    float32 m_flStaffCrushStunDuration; // offset 0x5AC, size 0x4, align 4
    float32 m_flStaffCrushDelay; // offset 0x5B0, size 0x4, align 4
    VectorWS m_vStaffEndPos; // offset 0x5B4, size 0xC, align 4
    ParticleIndex_t m_nChannelFXIndex; // offset 0x5C0, size 0x4, align 255
    char _pad_05C4[0x34]; // offset 0x5C4
};
