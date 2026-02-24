#include "PremiumMember.h"

PremiumMember::PremiumMember(const std::string& name, const std::string& memberId)
    : Member(name, memberId) {}

int PremiumMember::getBorrowLimit() const { return 5; }

std::string PremiumMember::memberType() const { return "Premium"; }
