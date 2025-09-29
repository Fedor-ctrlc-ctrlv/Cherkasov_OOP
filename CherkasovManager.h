#pragma once
#include "CherkasovPilot.h"

class CherkasovManager : public CherkasovPilot {
private:
    int experience;
    double salary;
    std::wstring department;

    friend class boost::serialization::access;

    template<class Archive>
    void serialize(Archive& ar, const unsigned int version) {
        ar& boost::serialization::base_object<CherkasovPilot>(*this);
        ar& experience;
        ar& salary;
        ar& department;
    }

public:
    CherkasovManager();
    ~CherkasovManager() override;

    void readFromConsole() override;
    void displayToConsole() const override;

    int getExperience() const { return experience; }
    double getSalary() const { return salary; }
    std::wstring getDepartment() const { return department; }

    std::wstring getType() const override { return L"Manager"; }
};

BOOST_CLASS_EXPORT_KEY(CherkasovManager)