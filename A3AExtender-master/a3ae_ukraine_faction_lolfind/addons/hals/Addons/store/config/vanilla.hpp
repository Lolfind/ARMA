		class handgunsVanilla 
		{
			displayName = "Ukrainian Pistols";
			picture = "a3\ui_f\data\gui\Rsc\RscDisplayArsenal\handgun_ca.paa";

			ITEM(afou_weapons_fort_14_F, 150, PISTOL_STOCK);
		};

		class riflesUkraine
		{
			displayName = "Ukrainian Rifles";
			picture = "a3\ui_f\data\gui\Rsc\RscDisplayArsenal\primaryWeapon_ca.paa";

			// granade launchers
			ITEM(MMM_weap_GL06_Grip_Sight, 1100, RIFLE_STOCK);

			// rifles
			ITEM(BRMC_LI_AK74MR_02, 1700, RIFLE_STOCK);
			ITEM(BRMC_LI_AK74MR_03, 1700, RIFLE_STOCK);
			ITEM(BRMC_LI_AK74MR_05, 1700, RIFLE_STOCK);
			ITEM(Ltf_EFT_alpha_1_afg_zen_dtk, 1650, RIFLE_STOCK);
			ITEM(Ltf_EFT_alpha_1_afg_zen_fh, 1650, RIFLE_STOCK);
			ITEM(Ltf_EFT_alpha_1_afg_zen2_dtk, 1650, RIFLE_STOCK);
			ITEM(Ltf_EFT_alpha_1_afg_zen2_fh, 1650, RIFLE_STOCK);
			ITEM(Ltf_malyuk_1, 2000, RIFLE_STOCK);
			ITEM(Ltf_EFT_uk_1_rvg_ds150, 1250, RIFLE_STOCK);
			ITEM(Ltf_EFT_uk_1_rvg_ds150_fh, 1250, RIFLE_STOCK);
			ITEM(Ltf_EFT_uk_2_rvg_74m, 1250, RIFLE_STOCK);
			ITEM(Ltf_EFT_uk_2_rvg_74m_fh, 1250, RIFLE_STOCK);
			ITEM(Ltf_EFT_uk_2_rvg_74s, 1250, RIFLE_STOCK);
			ITEM(Ltf_EFT_uk_2_rvg_74s_fh, 1250, RIFLE_STOCK);
			ITEM(Ltf_EFT_uk_2_rvg_ds150, 1250, RIFLE_STOCK);
			ITEM(Ltf_EFT_uk_2_rvg_ds150_fh, 1250, RIFLE_STOCK);
			ITEM(Ltf_EFT_pmc_1_rvg, 1250, RIFLE_STOCK);
			ITEM(Ltf_EFT_uk_1_rvg_74m_fh, 1250, RIFLE_STOCK);
			ITEM(Ltf_EFT_uk_1_rvg_74m, 1250, RIFLE_STOCK);

		};

		class sniperRiflesUkraine
		{
			displayName = "Ukrainian Sniper Rifles";
			picture = "a3\ui_f\data\gui\Rsc\RscDisplayArsenal\primaryWeapon_ca.paa";

			ITEM(Ltf_svch, 3500, RIFLE_STOCK);
			ITEM(Ltf_svd_mk1, 2100, RIFLE_STOCK);
		};

		class mgUkraine
		{
			displayName = "Ukrainian Machine Guns";
			picture = "a3\ui_f\data\gui\Rsc\RscDisplayArsenal\primaryWeapon_ca.paa";

			ITEM(afou_weapons_km_762_plastik_2_F, 2500, RIFLE_STOCK);
		};

		class launchersUkraine
		{
			displayName = "Ukrainian Launchers";
			picture = "a3\ui_f\data\gui\Rsc\RscDisplayArsenal\secondaryWeapon_ca.paa";

			ITEM(MMM_weap_PSRL1, 1500, LAUNCHER_STOCK);
			ITEM(MMM_weap_RPG22_black, 600, LAUNCHER_STOCK);
			ITEM(MMM_weap_RPG18, 400, LAUNCHER_STOCK);
		};

		class launcherMagazinesUkraine
		{
			displayName = "Ukrainian Launcher Magazines";
			picture = "a3\ui_f\data\gui\Rsc\RscDisplayArsenal\cargoMag_ca.paa";

			class MMM_mag_TBG7V {
				price = 500;
				stock = 10;
			};
			class MMM_mag_PG7VR {
				price = 350;
				stock = 10;
			};
			class MMM_mag_PG7VM {
				price = 150;
				stock = 25;
			};
			class MMM_mag_PG7VL {
				price = 150;
				stock = 25;
			};
			class MMM_mag_PG7V {
				price = 100;
				stock = 50;
			};
			class MMM_mine_TM62M {
				price = 100;
				stock = 10;
			};
			class MMM_grenade_TM62M {
				price = 100;
				stock = 10;
			}
		};

		class navigationUkraine
		{
			displayName = "Ukrainian utility items";
			picture = "a3\ui_f\data\gui\Rsc\RscDisplayArsenal\compass_ca.paa";

			// GPS
			ITEM(ItemGPS, 100, NN_STOCK);
			ITEM(I_UavTerminal, 300, NN_STOCK);
			
			// night vision goggles
			ITEM(iteamtgopro2, 150, NN_STOCK);
			ITEM(MMM_UA_L3PVS14_W_cup_Kaska1M, 4800, NN_STOCK);
			ITEM(MMM_UA_PVS7_Kaska1M, 1200, NN_STOCK);
			ITEM(MMM_UA_AGMPVS14_cup_Kaska1M, 3000, NN_STOCK);

			// portable jammers
			ITEM(Item_Chuyka, 1200, 10);
			ITEM(EWDJ_BatteryD, 150, 100);
			ITEM(EWDJ_Handheld, 3000, 5);

			// modular jammers
			ITEM(EWDJ_GroundJammerKit, 4000, 1);
			ITEM(EWDJ_AntennaStandard, 1000, 2);
			ITEM(EWDJ_YagiKit, 2200, 1);
			ITEM(EWDJ_GeneratorKit, 1500, 5);
			ITEM(EWDJ_SolarKit, 2200, 2);
			ITEM(EWDJ_CablePower, 250, 50);
			ITEM(EWDJ_CableAntenna, 250, 50);

			// HADS jammer
			ITEM(EWDJ_HADS_FrameKit, 3000, 1);
			ITEM(EWDJ_HADS_HeadKit, 5000, 1);
			ITEM(EWDJ_HADS_PanelKit, 4500, 1);
			ITEM(EWDJ_HADS_Tablet, 1500, 1);

			class ACE_UAVBattery {
				price = 50;
				stock = 100;
			};
		};

		class pointersUkraine
		{
			displayName = "Ukrainian Pointers";
			picture = "a3\ui_f\data\gui\Rsc\RscDisplayArsenal\itemAcc_ca.paa";

			// Moe ak laser 1
			ITEM(BRMC_AK74_02_Side_01_MIX, 200, PN_STOCK);
			ITEM(BRMC_AK74_02_Side_02_MIX, 200, PN_STOCK);
			ITEM(BRMC_AK74_02_Side_03_MIX, 200, PN_STOCK);
			// troy ak laser 2
			ITEM(BRMC_AK74_04_Side_01_MIX, 200, PN_STOCK);
			ITEM(BRMC_AK74_04_Side_02_MIX, 200, PN_STOCK);
			ITEM(BRMC_AK74_04_Side_03_MIX, 200, PN_STOCK);


		};

		class muzzlesUkraine 
		{
			displayName = "Ukrainian Muzzles";
			picture = "a3\ui_f\data\gui\Rsc\RscDisplayArsenal\itemMuzzle_ca.paa";

			ITEM(Corso_Sup_F, 500, MZ_STOCK);
			ITEM(DTKWORN_F, 300, MZ_STOCK);
			ITEM(MMM_acc_Putnik, 300, MZ_STOCK);
			ITEM(MMM_acc_DTK4_545, 500, MZ_STOCK);

			ITEM(MMM_acc_Rotor43_SVD, 500, MZ_STOCK);
			ITEM(MMM_acc_Rotor43_545, 500, MZ_STOCK);

			ITEM(MMM_acc_TGPv2, 300, MZ_STOCK);
			ITEM(MMM_acc_TGPa, 300, MZ_STOCK);

			ITEM(itemManta_Low_F, 1000, MZ_STOCK);
			ITEM(Manta_High_F, 1000, MZ_STOCK);
			ITEM(MMM_acc_ZboryarFAST_Safari, 800, MZ_STOCK);
			ITEM(MMM_acc_ZboryarFAST_MultiCam, 800, MZ_STOCK);
			ITEM(MMM_acc_ZboryarFAST_Desert, 800, MZ_STOCK);
			ITEM(MMM_acc_ZboryarFAST, 800, MZ_STOCK);

		};

		class opticsUkraine
		{
			displayName = "Ukrainian Optics";
			picture = "\A3\Ui_f\data\GUI\Rsc\RscDisplayArsenal\ItemOptic_ca.paa";

			ITEM(MMM_acc_ATNxSight2, 1500, 10);
			ITEM(SCOPE_Eotech551_L3_Riser_CAMO2_Up, 700, 10);
			ITEM(SCOPE_Eotech551_L3_Riser_CAMO1_Up, 700, 10);
		};

		class magazinesUkraine 
		{
			displayName = "Ukrainian Magazines";
			picture = "a3\ui_f\data\gui\Rsc\RscDisplayArsenal\cargoMag_ca.paa";

			///////////////////////////////////////////////////////
			// Underbarrel
			///////////////////////////////////////////////////////
			


			///////////////////////////////////////////////////////
			// Pistols, SMGs
			///////////////////////////////////////////////////////

			ITEM(AFOU_15Rnd_9x18_Mag, 100, MAGAZINE_STOCK);

			///////////////////////////////////////////////////////
			// RIFLES
			///////////////////////////////////////////////////////

			ITEM(MMM_mag_545x39_6L2301_7N40, 450, MAGAZINE_STOCK);
			ITEM(BASTION_545_PMAG_Black_7n22, 300, MAGAZINE_STOCK);
			ITEM(BASTION_545_PMAG_Black_7n10, 150, MAGAZINE_STOCK);


			ITEM(BASTION_40rnd_PMAG_FDE_262, 600, MAGAZINE_STOCK);
			ITEM(BASTION_40rnd_PMAG_BLC_262, 600, MAGAZINE_STOCK);
			ITEM(BASTION_40rnd_PMAG_BLC_318, 500, MAGAZINE_STOCK);
			ITEM(BASTION_40rnd_PMAG_FDE_318, 500, MAGAZINE_STOCK);


			///////////////////////////////////////////////////////
			// DMRs, Sniper Rifles
			///////////////////////////////////////////////////////

			ITEM(iLTF_SVCH_RedTracers_20Rnd, 1000, MAGAZINE_STOCK);
			ITEM(LTF_SVCH_20Rnd, 1000, MAGAZINE_STOCK);

	
			///////////////////////////////////////////////////////
			// MGs
			///////////////////////////////////////////////////////



			///////////////////////////////////////////////////////
			// SMGs
			///////////////////////////////////////////////////////

		};

		class miscUkraine 
		{
			displayName = "Ukrainian Miscellaneous";
			picture = "a3\ui_f\data\gui\Rsc\RscDisplayArsenal\backpack_ca.paa";

			// recon drones
			ITEM(ItemMavic3T, 7000, 1);

			ITEM(ItemMavic3, 5000, 5);

			// fpv drones
			ITEM(I_UAFPV_AT_Bag, 500, 15);
			ITEM(I_UAFPV_AP_Bag, 700, 15);
			ITEM(I_UAFPV_RKG_Bag, 700, 5);
			ITEM(I_UAFPV_AT_TI_Bag, 1500, 5);

			ITEM(I_KVN_AP_Bag, 700, 15);
			ITEM(I_KVN_AT_Bag, 500, 15);

			ITEM(Item_P1Sun, 500, 10);
			ITEM(Item_P1Sun_LONG, 1000, 10);

			// termal drones
			ITEM(I_KVN_AP_TI_Bag, 1700, 5);	
			ITEM(I_KVN_AT_TI_Bag, 1500, 5);
		};