#include <stdio.h>

int main(){
	
	int device_type,symptom;
	
	printf("Enter device type:\n");
	printf("1.Laptop\n");
	printf("2.Smartphone\n");
	printf("3.Router\n");
	
	scanf("%d",&device_type);
	if (device_type==1){
		printf("Choose symptoms code:\n");
		printf("10 for won\'t turn on\n");
		printf("11 for overheating\n");
		printf("12 for slow performance\n");
		scanf("%d",&symptom);
		
		switch(symptom){
			case 10:{
				printf("Check power adapter and battery connections .Try a different power outlet Remove battery and hold power button for 30 seconds");
				break;
			}
			case 11:{
				printf("Clean fans and ensure proper ventilation. Check for dustaccumulation. Use a cooling pad. Monitor CPU usage.");
				break;
				}
			
			case 12:{
				printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.");
				break;
			}
			default:{
				printf("Error invalide input");
				break;
			}
		}	
	}
	
	else if (device_type==2){
		printf("Choose symptoms code:\n");
		printf("20 for Battery drains fast\n");
		printf("21 for No signal\n");
		printf("22 for Touchscreen unresponsive\n");
		scanf("%d",&symptom);
		
		switch(symptom){
			case 20:{
				printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
				break;
			}
			case 21:{
				printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.");
				break;	
			}
			case 22:{
				printf("Perform screen calibration test. Clean screen surface .Restart device. Check for software updates.");
				break;
			}
			default:{
				printf("Error invalide input");
				break;
			}					
		}	
	}
	
	else if (device_type==3){
		printf("Choose symptoms code:\n");
		printf("30 for No internet connection\n");
		printf("31 for Wi-Fi signal weak\n");
		printf("32 for Device can\'t connect\n");
		scanf("%d",&symptom);
		
		switch(symptom){
			case 30:{
				printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
				break;
			}
			case 31:{
				printf("Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
				break;	
			}	
			case 32:
				{
				printf("Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");
				break;
			}
			default:{
				printf("Error invalide input");
				break;
			}					
		}	
	}
	else{
		printf("invalid");
	}
	return 0;
}
