#pragma once

class CDOTA_Ability_DarkCarnival_Aghanim_SummonPortals : public CDOTABaseAbility /*0x0*/  // sizeof 0x8D0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    int32 m_nPortals; // offset 0x85C, size 0x4, align 4
    int32 m_nMode; // offset 0x860, size 0x4, align 4
    int32 m_nNumPortalsInLine; // offset 0x864, size 0x4, align 4
    int32 m_nNumPortalsNearHeroes; // offset 0x868, size 0x4, align 4
    int32 m_nNumPortalsThisCast; // offset 0x86C, size 0x4, align 4
    float32 m_flPortalInterval; // offset 0x870, size 0x4, align 4
    GameTime_t m_flNextPortalTime; // offset 0x874, size 0x4, align 255
    GameTime_t m_flStartGestureTime; // offset 0x878, size 0x4, align 255
    bool m_bHasStaffCrushed; // offset 0x87C, size 0x1, align 1
    char _pad_087D[0x3]; // offset 0x87D
    float32 m_flStaffCrushRadius; // offset 0x880, size 0x4, align 4
    int32 m_nStaffCrushDamage; // offset 0x884, size 0x4, align 4
    float32 m_flStaffCrushStunDuration; // offset 0x888, size 0x4, align 4
    float32 m_flStaffCrushDelay; // offset 0x88C, size 0x4, align 4
    VectorWS m_vStaffEndPos; // offset 0x890, size 0xC, align 4
    ParticleIndex_t m_nChannelFXIndex; // offset 0x89C, size 0x4, align 255
    char _pad_08A0[0x30]; // offset 0x8A0
};
