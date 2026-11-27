Certainly! Here's an example of a medical management system implemented using object-oriented programming in C++:

```cpp
#include <iostream>
#include <vector>

using namespace std;

class Patient {
private:
    string patientName;
    int age;
    string gender;
    string address;

public:
    Patient(const string& name, int patientAge, const string& patientGender, const string& patientAddress)
        : patientName(name), age(patientAge), gender(patientGender), address(patientAddress) {}

    string getName() const {
        return patientName;
    }

    int getAge() const {
        return age;
    }

    string getGender() const {
        return gender;
    }

    string getAddress() const {
        return address;
    }
};

class Appointment {
private:
    string doctorName;
    string appointmentDate;
    Patient patient;

public:
    Appointment(const string& docName, const string& date, const Patient& pat)
        : doctorName(docName), appointmentDate(date), patient(pat) {}

    string getDoctorName() const {
        return doctorName;
    }

    string getAppointmentDate() const {
        return appointmentDate;
    }

    Patient getPatient() const {
        return patient;
    }
};

class Hospital {
private:
    vector<Appointment> appointments;
    vector<Patient> patients;

public:
    void addPatient(const Patient& patient) {
        patients.push_back(patient);
    }

    void makeAppointment(const string& doctorName, const string& appointmentDate, const Patient& patient) {
        Appointment appointment(doctorName, appointmentDate, patient);
        appointments.push_back(appointment);
    }

    void printAppointments() const {
        for (const auto& appointment : appointments) {
            cout << "Doctor: " << appointment.getDoctorName() << endl;
            cout << "Date: " << appointment.getAppointmentDate() << endl;
            cout << "Patient Name: " << appointment.getPatient().getName() << endl;
            cout << "Age: " << appointment.getPatient().getAge() << endl;
            cout << "Gender: " << appointment.getPatient().getGender() << endl;
            cout << "Address: " << appointment.getPatient().getAddress() << endl;
            cout << endl;
        }
    }

    void printPatients() const {
        for (const auto& patient : patients) {
            cout << "Patient Name: " << patient.getName() << endl;
            cout << "Age: " << patient.getAge() << endl;
            cout << "Gender: " << patient.getGender() << endl;
            cout << "Address: " << patient.getAddress() << endl;
            cout << endl;
        }
    }
};

int main() {
    Hospital hospital;

    Patient patient1("John Doe", 35, "Male", "123 Main St");
    Patient patient2("Jane Smith", 28, "Female", "456 Park Ave");

    hospital.addPatient(patient1);
    hospital.addPatient(patient2);

    hospital.makeAppointment("Dr. Johnson", "2022-03-01", patient1);
    hospital.makeAppointment("Dr. Anderson", "2022-03-05", patient2);

    hospital.printAppointments();

    return 0;
}
```

This code defines three classes: `Patient`, `Appointment`, and `Hospital`. The `Patient` class represents a medical patient and stores information such as name, age, gender, and address. The `Appointment` class represents a doctor's appointment and contains details like the doctor's name, appointment date, and the associated patient object.

The `Hospital` class maintains a collection of `Appointment`s and `Patient`s. It provides methods to add patients, make appointments, and print the appointments and patient information.

In the `main` function, two patients are created and added to the `Hospital` object. Appointments are made for each patient by specifying the doctor's name, appointment date, and the corresponding patient object. Finally, the `printAppointments` method is called to display the appointments.

Feel free to modify and expand upon this code to meet your specific requirements for a medical management system.

