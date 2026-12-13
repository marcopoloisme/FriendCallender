#include "dataAccess.h"

int save_person(const std::vector<person>& people, const std::string& filename)
{
    std::ofstream ostrm(filename);


    if (!ostrm.good())  
    {  
        return 1; //1 means an error occured
    }

    for (const auto human : people) {
    ostrm << human.get_name() << '\t';
    ostrm << human.get_allergies() << '\t';
    ostrm << human.get_birthday() << '\t';
    ostrm << human.get_date_of_last_contact() << '\t';
    ostrm << human.get_reminder_interval() << '\t';
    ostrm << human.get_notes() << '\n';
    }
    return 0; 
}

std::vector<person> read_person(const std::string& filename){


    
}

std::string input_scrubber(std::string unsanitisedString){
    
    for (char& ch : unsanitisedString){
        if ((ch == '\n') || (ch == '\r') || (ch == '\t')){
            ch = ' ';
        }
    }

    return unsanitisedString;
}

