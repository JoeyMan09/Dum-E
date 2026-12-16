int const baseHeight = 125;
int const shoulderLength = 120;
int const elbowLength = 120;
int const gripperLength = 130;

struct ArmDegrees {
	double baseDeg;
	double shoulderDeg;
	double elbowDeg;
	double gripperDeg;
};
struct XYZPos
{
	double x;
	double y;
	double z;
};

struct ArmRadians
{
	double r1;
	double r2;
	double r3;
};

double DegreesToRadians(double degrees);
double CalculateHorizontalDistance(ArmDegrees degrees);
double CalculateHeight(ArmDegrees degrees);
XYZPos CalculateXYZPos(ArmDegrees degrees);