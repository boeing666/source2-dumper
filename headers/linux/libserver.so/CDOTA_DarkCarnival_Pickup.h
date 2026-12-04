#pragma once

class CDOTA_DarkCarnival_Pickup : public CBaseAnimatingActivity /*0x0*/  // sizeof 0xC10, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0xBB8]; // offset 0x0
    AbilityID_t m_nItemID; // offset 0xBB8, size 0x4, align 255
    int32 m_nState; // offset 0xBBC, size 0x4, align 4
    GameTime_t m_flStateStartTime; // offset 0xBC0, size 0x4, align 255
    VectorWS m_vLaunchStart; // offset 0xBC4, size 0xC, align 4
    VectorWS m_vLandPos; // offset 0xBD0, size 0xC, align 4
    VectorWS m_vSeekStart; // offset 0xBDC, size 0xC, align 4
    CHandle< CBaseEntity > m_hTargetHero; // offset 0xBE8, size 0x4, align 4
    CHandle< CBaseEntity > m_hCarrier; // offset 0xBEC, size 0x4, align 4
    CHandle< CBaseEntity > m_hOwnerHero; // offset 0xBF0, size 0x4, align 4
    bool m_bOwnerRestricted; // offset 0xBF4, size 0x1, align 1
    bool m_bAlreadyCollected; // offset 0xBF5, size 0x1, align 1
    char _pad_0BF6[0x2]; // offset 0xBF6
    float32 m_flLaunchHeight; // offset 0xBF8, size 0x4, align 4
    float32 m_flLaunchDuration; // offset 0xBFC, size 0x4, align 4
    float32 m_flLandedPickupDelay; // offset 0xC00, size 0x4, align 4
    int32 m_nCurrentCharges; // offset 0xC04, size 0x4, align 4
    int32 m_nSecondaryCharges; // offset 0xC08, size 0x4, align 4
    char _pad_0C0C[0x4]; // offset 0xC0C
};
