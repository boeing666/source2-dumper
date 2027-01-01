#pragma once

struct CitadelFireworkAudienceMember_t  // sizeof 0x30, align 0x8 (client) {MGetKV3ClassDefaults}
{
    CUtlString m_strParentName; // offset 0x0, size 0x8, align 8
    CUtlString m_strClassName; // offset 0x8, size 0x8, align 8
    CUtlString m_strModelName; // offset 0x10, size 0x8, align 8
    Vector m_vWatchPosition; // offset 0x18, size 0xC, align 4
    QAngle m_angWatchAngles; // offset 0x24, size 0xC, align 4
};
