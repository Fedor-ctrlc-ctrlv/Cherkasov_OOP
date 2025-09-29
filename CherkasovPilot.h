#pragma once
#include <iostream>
#include <fstream>
#include <string>
#include <memory>

#include <boost/archive/binary_iarchive.hpp>
#include <boost/archive/binary_oarchive.hpp>
#include <boost/serialization/string.hpp>
#include <boost/serialization/access.hpp>
#include <boost/serialization/base_object.hpp>
#include <boost/serialization/export.hpp>
#include <boost/serialization/vector.hpp>
#include <boost/serialization/shared_ptr.hpp>

class CherkasovPilot {
protected:
    std::wstring firstName;
    std::wstring lastName;
    std::wstring team;
    int age;
    int wins;

    friend class boost::serialization::access;

    template<class Archive>
    void serialize(Archive& ar, const unsigned int version) {
        ar& firstName;
        ar& lastName;
        ar& team;
        ar& age;
        ar& wins;
    }

public:
    CherkasovPilot();
    virtual ~CherkasovPilot();

    virtual void readFromConsole();
    virtual void displayToConsole() const;

    std::wstring getFirstName() const { return firstName; }
    std::wstring getLastName() const { return lastName; }
    std::wstring getTeam() const { return team; }
    int getAge() const { return age; }
    int getWins() const { return wins; }

    virtual std::wstring getType() const { return L"Pilot"; }
};

BOOST_SERIALIZATION_ASSUME_ABSTRACT(CherkasovPilot)