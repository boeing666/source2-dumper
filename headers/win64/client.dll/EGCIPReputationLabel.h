#pragma once

enum EGCIPReputationLabel : uint32_t  // sizeof 0x4
{
    k_EGCIPReputationLabel_BadActor = 1,
    k_EGCIPReputationLabel_Bot = 2,
    k_EGCIPReputationLabel_Cheater = 3,
    k_EGCIPReputationLabel_Fraud = 4,
    k_EGCIPReputationLabel_BadGameserver = 5,
};
