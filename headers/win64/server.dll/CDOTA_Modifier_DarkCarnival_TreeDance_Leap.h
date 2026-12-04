#pragma once

class CDOTA_Modifier_DarkCarnival_TreeDance_Leap : public CDOTA_Buff /*0x0*/  // sizeof 0x1B70, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 tree_height; // offset 0x1B18, size 0x4, align 4
    float32 give_up_distance; // offset 0x1B1C, size 0x4, align 4
    float32 ground_jump_distance; // offset 0x1B20, size 0x4, align 4
    float32 perched_day_vision; // offset 0x1B24, size 0x4, align 4
    float32 perched_night_vision; // offset 0x1B28, size 0x4, align 4
    float32 m_flZDelta; // offset 0x1B2C, size 0x4, align 4
    VectorWS m_vStart; // offset 0x1B30, size 0xC, align 4
    CHandle< CBaseEntity > m_hTarget; // offset 0x1B3C, size 0x4, align 4
    VectorWS m_vTargetPos; // offset 0x1B40, size 0xC, align 4
    float32 m_flSpeed; // offset 0x1B4C, size 0x4, align 4
    float32 m_flSpringChanneledPercent; // offset 0x1B50, size 0x4, align 4
    float32 m_flFlightDuration; // offset 0x1B54, size 0x4, align 4
    float32 m_flCurrentTimeVert; // offset 0x1B58, size 0x4, align 4
    int32 m_nLeapSpeed; // offset 0x1B5C, size 0x4, align 4
    bool m_bTargetingEntity; // offset 0x1B60, size 0x1, align 1
    bool m_bGroundToTree; // offset 0x1B61, size 0x1, align 1
    bool m_bTreeToGround; // offset 0x1B62, size 0x1, align 1
    bool m_bTreeToTree; // offset 0x1B63, size 0x1, align 1
    bool m_bIsSpringJump; // offset 0x1B64, size 0x1, align 1
    char _pad_1B65[0x3]; // offset 0x1B65
    ParticleIndex_t m_nFXIndex; // offset 0x1B68, size 0x4, align 255
    char _pad_1B6C[0x4]; // offset 0x1B6C
};
