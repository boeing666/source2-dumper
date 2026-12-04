#pragma once

class CDOTA_Modifier_Bristleback_QuillSpray_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B70, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_fCurRadius; // offset 0x1B18, size 0x4, align 4
    GameTime_t m_fLastThink; // offset 0x1B1C, size 0x4, align 255
    CUtlVector< CHandle< CBaseEntity > > m_entitiesHit; // offset 0x1B20, size 0x18, align 8
    CountdownTimer m_ViewerTimer; // offset 0x1B38, size 0x18, align 8
    int32 projectile_speed; // offset 0x1B50, size 0x4, align 4
    float32 radius; // offset 0x1B54, size 0x4, align 4
    bool m_bTriggeredByBristleback; // offset 0x1B58, size 0x1, align 1
    bool m_bDelayed; // offset 0x1B59, size 0x1, align 1
    char _pad_1B5A[0x2]; // offset 0x1B5A
    int32 m_nAngleRestriction; // offset 0x1B5C, size 0x4, align 4
    Vector m_vFacing; // offset 0x1B60, size 0xC, align 4
    char _pad_1B6C[0x4]; // offset 0x1B6C
};
