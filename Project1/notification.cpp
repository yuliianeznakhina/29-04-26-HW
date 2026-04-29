#include<iostream>
using namespace std;

class Notification
{
public:
	virtual void send(string message) const = 0;
};

class EmailNotification :public Notification
{
public:
	EmailNotification(){}
	virtual void send(string message) const { cout << "Email:\n" << message << endl; }
};

class SMSNotification :public Notification
{
public:
	SMSNotification(){}
	virtual void send(string message) const { cout << "SMS:\n" << message << endl; }
};

class PushNotification :public Notification
{
public:
	PushNotification(){}
	virtual void send(string message) const { cout << "Push:\n" << message << endl; }
};

class Notifier
{
public:
	virtual Notification* createNotification() = 0;
};

class EmailNotifier :public Notifier
{
public:
	virtual EmailNotification* createNotification() { return new EmailNotification(); }
};

class SMSNotifier :public Notifier
{
public:
	virtual SMSNotification* createNotification() { return new SMSNotification(); }
};

class PushNotifier :public Notifier
{
public:
	virtual PushNotification* createNotification() { return new PushNotification(); }
};

int main()
{
	Notifier* notification;
	int choice;
	cout << "Please select:\n1 - Email notification\n2 - SMS notification\n3 - Push notification\n";
	cin >> choice;
	switch (choice) {
	case 1:
		notification = new EmailNotifier();
		notification->createNotification()->send("Your order has been processed.");
		break;
	case 2:
		notification = new SMSNotifier();
		notification->createNotification()->send("Your order has been processed.");
		break;
	case 3:
		notification = new PushNotifier();
		notification->createNotification()->send("Your order has been processed.");
		break;
	default:
		break;

	}
}