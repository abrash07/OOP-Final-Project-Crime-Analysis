#include <iostream>
#include <vector>
#include <string>
#include <cmath>

using namespace std;

// ===== STATE CRIME ANALYST =====
class StateCrimeAnalyst
{
private:
int stateCrimeScore;
string accusedName;
string position;
string stateDepartment;

public:
void initializeScore()
{
stateCrimeScore = 0;
}

void setDetails()
{
cin.ignore();
cout << "Enter Accused Name: ";
getline(cin, accusedName);
cout << "Enter Position: ";
getline(cin, position);
cout << "Enter Department: ";
getline(cin, stateDepartment);
}

void checkAbuseOfPower(bool flag)
{
if (flag == true)
{
stateCrimeScore = stateCrimeScore + 25;
cout << "Abuse of power detected (+25)" << endl;
}
}

void checkHumanRightsViolation(bool flag)
{
if (flag == true)
{
stateCrimeScore = stateCrimeScore + 30;
cout << "Human rights violation reported (+30)" << endl;
}
}

void checkElectionFraud(bool flag)
{
if (flag == true)
{
stateCrimeScore = stateCrimeScore + 35;
cout << "Election fraud indicators found (+35)" << endl;
}
}

void checkMisuseOfPublicFunds(bool flag)
{
if (flag == true)
{
stateCrimeScore = stateCrimeScore + 20;
cout << "Misuse of public funds (+20)" << endl;
}
}

void checkUnlawfulDetention(bool flag)
{
if (flag == true)
{
stateCrimeScore = stateCrimeScore + 25;
cout << "Unlawful detention cases (+25)" << endl;
}
}

void checkExcessiveForce(bool flag)
{
if (flag == true)
{
stateCrimeScore = stateCrimeScore + 30;
cout << "Excessive use of force reported (+30)" << endl;
}
}

void displayStateCrimeReport()
{
cout << endl;
cout << "===== STATE CRIME REPORT =====" << endl;
cout << "Accused Official: " << accusedName << endl;
cout << "Position: " << position << endl;
cout << "Department: " << stateDepartment << endl;
cout << "State Crime Risk Score: " << stateCrimeScore << endl;

if (stateCrimeScore >= 70)
{
cout << "Conclusion: SEVERE STATE CRIME RISK" << endl;
}
else
{
cout << "Conclusion: LOW / MODERATE RISK" << endl;
}

cout << "=============================" << endl;
}

string getName()
{
return accusedName;
}

string getPosition()
{
return position;
}

string getDepartment()
{
return stateDepartment;
}

int getScore()
{
return stateCrimeScore;
}
};

// ===== CORRUPTION ANALYST =====
struct CorruptionCase
{
string caseID;
string suspectName;
string department;
bool foreignTransactions;
bool anonymousTips;
bool assetsMismatch;
int evidenceCount;
};

class AssetModule
{
public:
int checkAssets(bool mismatch)
{
if (mismatch == true)
{
cout << "Undeclared or mismatched assets found (+25)" << endl;
return 25;
}
else
{
cout << "All assets declared properly." << endl;
return 0;
}
}
};

class CorruptionAnalyst
{
private:
int riskScore;

public:
CorruptionAnalyst()
{
riskScore = 0;
}

void checkForeign(bool foreign)
{
if (foreign == true)
{
riskScore = riskScore + 20;
cout << "Foreign transactions found (+20)" << endl;
}
}

void checkTips(bool tips)
{
if (tips == true)
{
riskScore = riskScore + 20;
cout << "Anonymous tips received (+20)" << endl;
}
}

void checkEvidence(int count)
{
int score = count * 10;
riskScore = riskScore + score;
cout << "Evidence items: " << count << " (+" << score << ")" << endl;
}

void checkDepartment(string dept)
{
if (dept == "Finance" || dept == "Customs")
{
riskScore = riskScore + 20;
cout << "High risk department (+20)" << endl;
}
}

void addScore(int score)
{
riskScore = riskScore + score;
}

void displayReport(CorruptionCase c)
{
cout << endl;
cout << "===== CORRUPTION REPORT =====" << endl;
cout << "Case ID: " << c.caseID << endl;
cout << "Suspect: " << c.suspectName << endl;
cout << "Department: " << c.department << endl;
cout << "Total Risk Score: " << riskScore << endl;

if (riskScore >= 60)
{
cout << "Conclusion: HIGH CORRUPTION RISK" << endl;
}
else
{
cout << "Conclusion: LOW / MODERATE RISK" << endl;
}

cout << "=============================" << endl;
}

int getScore()
{
return riskScore;
}
};

// ===== DETECTIVE MODULE =====
struct CaseData
{
string suspectName;
bool hasAlibi;
vector<string> evidence;
string witnessStatement;
int crimeTime;
int suspectTime;
};

class Detective
{
private:
int suspicionScore;
vector<string> notes;

public:
Detective()
{
suspicionScore = 0;
}

void analyzeAlibi(bool alibi)
{
if (alibi == false)
{
suspicionScore = suspicionScore + 30;
notes.push_back("Suspect has no alibi (+30)");
}
}

void analyzeEvidence(int count)
{
int score = count * 10;
suspicionScore = suspicionScore + score;
string note = "Evidence items found: " + to_string(count) + " (+" + to_string(score) + ")";
notes.push_back(note);
}

void analyzeWitness(string statement)
{
if (statement != "none")
{
suspicionScore = suspicionScore + 20;
notes.push_back("Witness mentioned suspect (+20)");
}
}

void analyzeTime(int crime, int suspect)
{
int diff = crime - suspect;
if (diff < 0)
{
diff = -diff;
}

if (diff <= 1)
{
suspicionScore = suspicionScore + 20;
notes.push_back("Suspect time close to crime time (+20)");
}
}

void displayNotes(CaseData& data)
{
cout << endl;
cout << "===== DETECTIVE NOTES =====" << endl;
cout << "Suspect Name: " << data.suspectName << endl;

if (data.hasAlibi == true)
{
cout << "Has Alibi: Yes" << endl;
}
else
{
cout << "Has Alibi: No" << endl;
}

cout << "Evidence List:" << endl;

for (int i = 0; i < data.evidence.size(); i++)
{
cout << "- " << data.evidence[i] << endl;
}

cout << "Witness Statement: " << data.witnessStatement << endl;

cout << "Analysis Points:" << endl;

for (int i = 0; i < notes.size(); i++)
{
cout << "- " << notes[i] << endl;
}

cout << "Total Suspicion Score: " << suspicionScore << endl;

if (suspicionScore >= 70)
{
cout << "Conclusion: HIGHLY SUSPICIOUS" << endl;
}
else
{
cout << "Conclusion: LOW / NORMAL SUSPICION" << endl;
}

cout << "===========================" << endl;
}

int getScore()
{
return suspicionScore;
}

vector<string> getNotes()
{
return notes;
}
};

// ===== CYBER ANALYST =====
struct CyberCase
{
string caseID;
string caseType;
string username;
string ipAddress;
bool vpnUsed;
bool foreignIP;
vector<string> digitalEvidence;
};

class CyberAnalyst
{
private:
int threatScore;
vector<string> notes;

public:
CyberAnalyst()
{
threatScore = 0;
}

void analyzeNetwork(bool vpn, bool foreign)
{
if (vpn == true)
{
threatScore = threatScore + 20;
notes.push_back("VPN/Proxy detected (+20)");
}

if (foreign == true)
{
threatScore = threatScore + 15;
notes.push_back("Foreign IP address detected (+15)");
}
}

void analyzeEvidence(int count)
{
if (count > 0)
{
int score = count * 10;
threatScore = threatScore + score;
string note = "Digital evidence count: " + to_string(count) + " (+" + to_string(score) + ")";
notes.push_back(note);
}

if (count >= 3)
{
threatScore = threatScore + 20;
notes.push_back("Multiple digital evidences found (+20)");
}
}

void analyzeAccount(string type)
{
if (type == "phishing" || type == "hacking")
{
threatScore = threatScore + 20;
notes.push_back("High-risk cyber crime type (+20)");
}
}

void displayReport(CyberCase& c)
{
cout << endl;
cout << "===== CYBER ANALYST REPORT =====" << endl;
cout << "Case ID: " << c.caseID << endl;
cout << "Case Type: " << c.caseType << endl;
cout << "Suspect Username: " << c.username << endl;
cout << "IP Address: " << c.ipAddress << endl;
cout << "VPN Used: " << (c.vpnUsed ? "Yes" : "No") << endl;
cout << "Foreign IP: " << (c.foreignIP ? "Yes" : "No") << endl;

cout << "Digital Evidence:" << endl;

for (int i = 0; i < c.digitalEvidence.size(); i++)
{
cout << "- " << c.digitalEvidence[i] << endl;
}

cout << "Analysis Notes:" << endl;

for (int i = 0; i < notes.size(); i++)
{
cout << "- " << notes[i] << endl;
}

cout << "Total Threat Score: " << threatScore << endl;

if (threatScore >= 70)
{
cout << "Threat Level: HIGH CYBER THREAT" << endl;
}
else if (threatScore >= 40)
{
cout << "Threat Level: MEDIUM RISK" << endl;
}
else
{
cout << "Threat Level: LOW RISK" << endl;
}

cout << "===============================" << endl;
}

int getScore()
{
return threatScore;
}

vector<string> getNotes()
{
return notes;
}
};

// ===== FINAL REPORT BASE CLASS =====
class FinalReport
{
public:
virtual void displayReport() = 0;
virtual ~FinalReport() {}
};

// ===== DERIVED FINAL REPORT CLASSES =====
class DetectiveReport : public FinalReport
{
string suspectName;
int suspicionScore;

public:
vector<string> notes;

DetectiveReport(string name, int score, vector<string> n)
{
suspectName = name;
suspicionScore = score;
notes = n;
}

void displayReport() override
{
cout << endl;
cout << "===== FINAL DETECTIVE REPORT =====" << endl;
cout << "Suspect: " << suspectName << endl;
cout << "Suspicion Score: " << suspicionScore << endl;
cout << "Analysis Notes:" << endl;

for (int i = 0; i < notes.size(); i++)
{
cout << "- " << notes[i] << endl;
}

cout << "===============================" << endl;
}
};

class StateCrimeReportFinal : public FinalReport
{
string name;
string position;
string dept;
int score;

public:
vector<string> notes;
StateCrimeReportFinal(string n, string p, string d, int s)
{
name = n;
position = p;
dept = d;
score = s;
}

void displayReport() override
{
cout << endl;
cout << "===== FINAL STATE CRIME REPORT =====" << endl;
cout << "Official: " << name << endl;
cout << "Position: " << position << endl;
cout << "Department: " << dept << endl;
cout << "Score: " << score << endl;

if (score >= 70)
{
cout << "Conclusion: SEVERE RISK" << endl;
}
else
{
cout << "Conclusion: LOW / MODERATE RISK" << endl;
}
cout << "Notes:" << endl;

for (int i = 0; i < notes.size(); i++)
{
cout << "- " << notes[i] << endl;
}
cout << "===============================" << endl;
}
};

class CyberReportFinal : public FinalReport
{
string caseID;
string type;
string username;
string ip;
int score;

public:
vector<string> notes;

CyberReportFinal(string id, string t, string u, string ipAddr, int s, vector<string> n)
{
caseID = id;
type = t;
username = u;
ip = ipAddr;
score = s;
notes = n;
}

void displayReport() override
{
cout << endl;
cout << "===== FINAL CYBER REPORT =====" << endl;
cout << "Case ID: " << caseID << endl;
cout << "Type: " << type << endl;
cout << "Username: " << username << endl;
cout << "IP: " << ip << endl;
cout << "Score: " << score << endl;
cout << "Notes:" << endl;

for (int i = 0; i < notes.size(); i++)
{
cout << "- " << notes[i] << endl;
}

cout << "===============================" << endl;
}
};

class CorruptionReportFinal : public FinalReport
{
string caseID;
string suspect;
string dept;
int score;

public:
vector<string> notes;
CorruptionReportFinal(string id, string s, string d, int sc)
{
caseID = id;
suspect = s;
dept = d;
score = sc;
}

void displayReport() override
{
cout << endl;
cout << "===== FINAL CORRUPTION REPORT =====" << endl;
cout << "Case ID: " << caseID << endl;
cout << "Suspect: " << suspect << endl;
cout << "Department: " << dept << endl;
cout << "Score: " << score << endl;
cout << "Notes:" << endl;

for (int i = 0; i < notes.size(); i++)
{
cout << "- " << notes[i] << endl;
}
cout << "===============================" << endl;
}
};

// ===== MAIN MENU =====
int main()
{
vector<FinalReport*> allReports;
int mainChoice;

while (true)
{
system("cls");
cout << "===== CRIME ANALYSIS SYSTEM =====" << endl;
cout << "Select Case Type:" << endl;
cout << "1. Detective Case" << endl;
cout << "2. State Level Crime" << endl;
cout << "3. Cyber Crime" << endl;
cout << "4. Corruption Case" << endl;
cout << "5. Exit" << endl;
cout << "Enter your choice: ";
cin >> mainChoice;

if (mainChoice == 1)
{
CaseData data;
cin.ignore();
cout << "Enter suspect name: ";
getline(cin, data.suspectName);
char al;
cout << "Does suspect have alibi (y/n): ";
cin >> al;
data.hasAlibi = (al == 'y' || al == 'Y');

int n;
cout << "Number of evidence items: ";
cin >> n;
cin.ignore();

for (int i = 0; i < n; i++)
{
string e;
cout << "Enter evidence " << i + 1 << ": ";
getline(cin, e);
data.evidence.push_back(e);
}

cout << "Witness statement (type 'none' if no witness): ";
getline(cin, data.witnessStatement);

cout << "Crime time (0-23): ";
cin >> data.crimeTime;
cout << "Suspect time (0-23): ";
cin >> data.suspectTime;

Detective d;
d.analyzeAlibi(data.hasAlibi);
d.analyzeEvidence(data.evidence.size());
d.analyzeWitness(data.witnessStatement);
d.analyzeTime(data.crimeTime, data.suspectTime);
d.displayNotes(data);

allReports.push_back(new DetectiveReport(data.suspectName, d.getScore(), d.getNotes()));

system("pause");
}
else if (mainChoice == 2)
{
StateCrimeAnalyst sc;
sc.initializeScore();
sc.setDetails();

int choice;
cout << "\nEnter 1 for YES, 0 for NO" << endl;

cout << "Abuse of Power? ";
cin >> choice;
sc.checkAbuseOfPower(choice);

cout << "Human Rights Violation? ";
cin >> choice;
sc.checkHumanRightsViolation(choice);

cout << "Election Fraud? ";
cin >> choice;
sc.checkElectionFraud(choice);

cout << "Misuse of Public Funds? ";
cin >> choice;
sc.checkMisuseOfPublicFunds(choice);

cout << "Unlawful Detention? ";
cin >> choice;
sc.checkUnlawfulDetention(choice);

cout << "Excessive Use of Force? ";
cin >> choice;
sc.checkExcessiveForce(choice);

sc.displayStateCrimeReport();

allReports.push_back(new StateCrimeReportFinal(sc.getName(), sc.getPosition(), sc.getDepartment(), sc.getScore()));


system("pause");
}
else if (mainChoice == 3)
{
CyberCase c;
cin.ignore();

cout << "Enter Case ID: ";
getline(cin, c.caseID);
cout << "Enter Case Type (hacking/phishing/fraud): ";
getline(cin, c.caseType);
cout << "Enter suspect username/email: ";
getline(cin, c.username);
cout << "Enter IP address: ";
getline(cin, c.ipAddress);

char ch;
cout << "Was VPN used (y/n): ";
cin >> ch;
c.vpnUsed = (ch == 'y' || ch == 'Y');

cout << "Is IP foreign (y/n): ";
cin >> ch;
c.foreignIP = (ch == 'y' || ch == 'Y');

int n;
cout << "Number of digital evidence items: ";
cin >> n;
cin.ignore();

for (int i = 0; i < n; i++)
{
string e;
cout << "Enter evidence " << i + 1 << ": ";
getline(cin, e);
c.digitalEvidence.push_back(e);
}

CyberAnalyst analyst;
analyst.analyzeNetwork(c.vpnUsed, c.foreignIP);
analyst.analyzeEvidence(c.digitalEvidence.size());
analyst.analyzeAccount(c.caseType);
analyst.displayReport(c);

allReports.push_back(new CyberReportFinal(c.caseID, c.caseType, c.username, c.ipAddress, analyst.getScore(), analyst.getNotes()));

system("pause");
}
else if (mainChoice == 4)
{
CorruptionCase c;
cin.ignore();

cout << "Enter Case ID: ";
getline(cin, c.caseID);
cout << "Enter Suspect Name: ";
getline(cin, c.suspectName);
cout << "Enter Department: ";
getline(cin, c.department);

char ch;
cout << "Foreign transactions? (y/n): ";
cin >> ch;
c.foreignTransactions = (ch == 'y' || ch == 'Y');

cout << "Anonymous tips? (y/n): ";
cin >> ch;
c.anonymousTips = (ch == 'y' || ch == 'Y');

cout << "Assets mismatch? (y/n): ";
cin >> ch;
c.assetsMismatch = (ch == 'y' || ch == 'Y');

cout << "Number of evidence items: ";
cin >> c.evidenceCount;

CorruptionAnalyst analyst;
AssetModule asset;

analyst.checkForeign(c.foreignTransactions);
analyst.checkTips(c.anonymousTips);
analyst.checkEvidence(c.evidenceCount);
analyst.checkDepartment(c.department);
analyst.addScore(asset.checkAssets(c.assetsMismatch));
analyst.displayReport(c);

allReports.push_back(new CorruptionReportFinal(c.caseID, c.suspectName, c.department, analyst.getScore()));


system("pause");
}
else if (mainChoice == 5)
{
cout << "Exiting program..." << endl;

cout << "\n===== FINAL REPORT SUMMARY =====" << endl;

for (int i = 0; i < allReports.size(); i++)
{
allReports[i]->displayReport();
}

for (int i = 0; i < allReports.size(); i++)
{
delete allReports[i];
}

return 0;
}
else
{
cout << "Invalid choice! Please try again." << endl;
system("pause");
}
}

return 0;
}
