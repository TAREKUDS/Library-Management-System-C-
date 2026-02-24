#include "RegularMember.h"

RegularMember::RegularMember(const std::string& name, const std::string& memberId)
    : Member(name, memberId) {}

int RegularMember::getBorrowLimit() const { return 3; }

std::string RegularMember::memberType() const { return "Regular"; }
