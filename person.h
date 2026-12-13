#pragma once

#include <iostream>
#include <string>
#include <chrono>

class person {
    private:
        std::string name;
        std::string allergies;
        std::chrono::year_month_day birthday;
        std::chrono::year_month_day dateOfLastContact;
        int reminderInterval;
        std::string notes;


    public:
        //constructer
        person(std::string initialName, std::string initialAllergies, std::chrono::year_month_day initialBirthday, std::chrono::year_month_day initialDateOfLastContact, int initialReminderInterval, std::string initialNotes)
        {
            newName = input_scrubber(newName);
            name = newName;
            
            newAllergies = input_scrubber(newAllergies);
            allergies = newAllergies;
            
            birthday = initialBirthday;
            
            dateOfLastContact = initialDateOfLastContact;
            
            reminderInterval = initialReminderInterval;
            
            newNotes = input_scrubber(newNotes);
            notes = newNotes;
        }

        void set_name(std::string newName){
            newName = input_scrubber(newName);
            name = newName;
        }

        void set_allergies(std::string newAllergies){
            newAllergies = input_scrubber(newAllergies);
            allergies = newAllergies;
        }

        void set_birthday(std::chrono::year_month_day newBirthday){
            birthday = newBirthday;
        }

        void set_date_of_last_contact(std::chrono::year_month_day newDateOfLastContact){
            dateOfLastContact = newDateOfLastContact;
        }

        void set_reminder_interval(int newReminderInterval){
            reminderInterval = newReminderInterval;
        }

        void set_notes(std::string newNotes){
            newNotes = input_scrubber(newNotes);
            notes = newNotes;
        }

        //Accessors (getters)
        
        std::string get_name() const
        {
            return name;
        }
        std::string get_allergies() const
        {
            return allergies;
        }
        std::chrono::year_month_day get_birthday() const
        {
            return birthday;
        }
        std::chrono::year_month_day get_date_of_last_contact() const
        {
            return dateOfLastContact;
        }
        int get_reminder_interval() const
        {
            return reminderInterval;
        }
        std::string get_notes() const
        {
            return notes;
        }

        bool is_overdue(std::chrono::year_month_day currentDay) const
        {
            return ((std::chrono::sys_days(currentDay) - std::chrono::sys_days(dateOfLastContact)).count() >= reminderInterval);
        }
};