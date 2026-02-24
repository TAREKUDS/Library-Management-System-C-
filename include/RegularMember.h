#pragma once
#include "Member.h"

class RegularMember : public Member {
public:
    RegularMember(const std::string& name, const std::string& memberId);
    int getBorrowLimit() const override;

protected:
    std::string memberType() const override;
};
