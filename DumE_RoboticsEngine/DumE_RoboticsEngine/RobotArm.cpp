#include "RobotArm.h"
#include <cmath>
ArmDegrees armDegrees = { 90,85,90,85 };
XYZPos xyzPos = { 0,0,0 };
ArmRadians armRad = { 0,0,0 };

void SetNewArmDeg(ArmDegrees newdeg) {
	armDegrees = newdeg;
}
void SetNewXYZPos(XYZPos newpos) {
	xyzPos = newpos;
}

double DegreesToRadians(double degrees) {
	return degrees * 3.141592653589793 / 180.0;
}

double CalculateHorizontalDistance(ArmDegrees degrees){
	double r1 = cos(DegreesToRadians(degrees.shoulderDeg)) * shoulderLength;
	double r2 = cos(DegreesToRadians(degrees.shoulderDeg)+ DegreesToRadians(degrees.elbowDeg)) * elbowLength;
	double r3 = cos(DegreesToRadians(degrees.shoulderDeg)+ DegreesToRadians(degrees.elbowDeg)+DegreesToRadians(degrees.gripperDeg)) * gripperLength;

	return r1 + r2 + r3;
}

double CalculateHeight(ArmDegrees degrees){
	double r1 = sin(DegreesToRadians(degrees.shoulderDeg)) * shoulderLength;
	double r2 = sin(DegreesToRadians(degrees.shoulderDeg) + DegreesToRadians(degrees.elbowDeg)) * elbowLength;
	double r3 = sin(DegreesToRadians(degrees.shoulderDeg) + DegreesToRadians(degrees.elbowDeg) + DegreesToRadians(degrees.gripperDeg)) * gripperLength;

	return r1 + r2 + r3+baseHeight;
}

XYZPos CalculateXYZPos(ArmDegrees degrees) {
	XYZPos pos;

	double r = CalculateHorizontalDistance(degrees);

	double x = cos(DegreesToRadians(degrees.baseDeg)) * r;
	double y = sin(DegreesToRadians(degrees.baseDeg)) * r;
	double z = CalculateHeight(degrees);

	pos.x = x;
	pos.y = y;
	pos.z = z;

	return pos;
}