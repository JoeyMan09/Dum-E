#include "Gripper.h"

 const CalibrationPoint calibrationPoints[10] = { {60,60},{70,59},{80,55.5},{90,53},{100,48},
							  {110,41}, {120,33}, {130,20}, {140,10}, {147,0} };

 int FindingFirstIndex(double mm) {
	 if (mm > 60|| mm<0)
		 return -1;
	 for (int i = 8; i >= 0; i--)
	 {
		 if (mm <= calibrationPoints[i].openingMM)
			 return i;
	 }
	 return -1;
 }
 double CalculateGripperAngle(double mm) {
	 int fInd = FindingFirstIndex(mm);
	 if (fInd == -1) return -1;
	 int lInd =fInd+1;
	 double incline = (calibrationPoints[lInd].openingMM - calibrationPoints[fInd].openingMM) / 
					  (calibrationPoints[lInd].degrees - calibrationPoints[fInd].degrees);
	 double x = ((mm - calibrationPoints[fInd].openingMM) / (incline)) + calibrationPoints[fInd].degrees;
	 return x;
 }