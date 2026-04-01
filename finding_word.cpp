#include <bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cout<<"The lenght of the word: ";
	cin>>n;
	cout<<endl;

	vector<string> names = {
	"vishvam",
	"vishnuh",
	"vashatkarah",
	"bhutakrit",
	"bhutabhrith"
,	"bhutatma",
	"bhutabhavanah",
	"putatma",
	"paramatma",
	"avyayah",
	"purushah",
	"sakshi",
	"kshetrajnah",
	"aksharah",
	"yogah",
	"pradhana",
	"purusheshvarah",
	"narasimhavapuh",
	"shriman",
	"keshavah",
	"purushottamah",
	"sarvah",
	"sharvah",
	"shivah",
	"sthanuh",
	"bhutadih",
	"nidhiravyayah",
	"sambhavah",
	"bhavanah",
	"bhartah",
	"prabhavah",
	"prabhuh",
	"ishvarah",
	"svayambhuh",
	"shambhuh",
	"adityah",
	"pushkarakshah",
	"mahasvanah",
	"vidhata",
	"aprameyah",
	"hrishikesha",
	"padmanabhah",
	"amaraprabhu",
	"vishvakarma",
	"manuh",
	"tvashta",
	"sthavishtah",
	"sthaviro",
	"dhruvah",
	"agrahyah",
	"shashvatah",
	"krishnah",
	"lohitakshah",
	"pratardanah",
	"prabhutah",
	"pavitram",
	"mangalam",
	"ishanah",
	"pranadah",
	"pranah",
	"jyeshthah",
	"shreshthah",
	"prajapatih",
	"hiranyagarbhah",
	"bhugarbhah",
	"madhavah",
	"madhusudanah",
	"vikrami",
	"dhanvi",
	"medhavi",
	"vikramah",
	"kramah",
	"anuttamah",
	"duradharshah",
	"kritajnah",
	"kritih",
	"atmavan",
	"sureshah",
	"sharanam",
	"sharma",
	"vishvaretah",
	"prajabhavah",
	"samvatsarah",
	"vyalah",
	"pratyayah",
	"sarvadarshanah",
	"sarveshvarah",
	"siddhah",
	"siddhih",
	"sarvadih",
	"achyutah",
	"vrishakapih",
	"ameyatma",
	"vasuh",
	"vasumanah",
	"satyah",
	"samatma",
	"sammitah",
	"samah",
	"amoghah",
	"pundarikakshah",
	"vrishakarma",
	"vrishakritih",
	"rudrah",
	"bahushirah",
	"babhruh",
	"vishvayonih",
	"shuchishravah",
	"amritah",
	"sthanuh",
	"vararohah",
	"mahatapah",
	"sarvagah",
	"sarvavid",
	"bhanu",
	"vishvaksenah",
	"janardanah",
	"vedah",
	"vedavit",
	"avyangah",
	"vedangah",
	"kavih",
	"lokadhyakshah",
	"suradhyakshah",
	"dharmadhyakshah",
	"kritakritah",
	"chaturatma",
	"chaturvyuhah",
	"chaturdamshtrah",
	"chaturbhujah",
	"bhrishnu",
	"bhojanam",
	"bhokta",
	"sahishnuh",
	"jagadadijah",
	"anaghah",
	"vijayah",
	"jeta",
	"punarvasuh",
	"upendrah",
	"vamanah",
	"pramshuh",
	"shuchih",
	"urjitah",
	"atindrah",
	"sangrahah",
	"sargah",
	"dhritatma",
	"niyamah",
	"yamah",
	"vedyah",
	"vaidyah",
	"sadayogi",
	"viraha",
	"madhuh",
	"atindriyah",
	"mahashaktih",
	"mahadyutih",
	"shriman",
	"mahadridhrit",
	"maheshvasah",
	"mahibharta",
	"shrinivasah",
	"satamgatih",
	"aniruddhah",
	"suranandah",
	"govindah",
	"govidam",
	"marichih",
	"damanah",
	"hamsah",
	"suparnah",
	"bhujagottamah",
	"hiranyanabhah",
	"sutapah",
	"prajapatih",
	"amrityuh",
	"sarvadrik",
	"simhah",
	"sandhata",
	"sandhiman",
	"sthirah",
	"durmarshanah",
	"shasta",
	"vishrutatma",
	"surariha",
	"guruh",
	"gurutamah",
	"dhama",
	"satyah",
	"satyaparayanah",
	"abhiprayah",
	"priyarhah",
	"arhah",
	"priyakrit",
	"pritivardhanah",
	"vihayasagatih",
	"jyotih",
	"suruchih",
	"hutabhuk",
	"vibhuh",
	"ravih",
	"virochanah",
	"suryah",
	"savita",
	"ravilochanah",
	"anantah",
	"bhokta",
	"sukhado",
	"naikadah",
	"agrajah",
	"anirvinnah",
	"sadamarshi",
	"lokadhishthanam",
	"adbhutah",
	"sanat",
	"sanatanatamah",
	"kapilah",
	"kapih",
	"apyayah",
	"svasti",
	"svastikrit",
	"svastibhuk",
	"svastidakshinah",
	"araudrah",
	"kundali",
	"chakri",
	"vikrami",
	"urjitashasanah",
	"shabdatigah",
	"shabdasahah",
	"shishirah",
	"sharvarikarah",
	"akrurah",
	"peshalah",
	"dakshah",
	"dakshinah",
	"kshaminam",
	"vidvattamah",
	"vitabhayah",
	"punyashravana",
	"uttaranah",
	"dushkritiha",
	"punyah",
	"duhswapna",
	"viraha",
	"rakshanah",
	"santah",
	"jivanah",
	"paryavasthitah",
	"anantarupah",
	"anantashrih",
	"jitamanyuh",
	"bhayapahah",
	"chaturashrah",
	"gambhiratma",
	"vidishah",
	"vyadishah",
	"dishah",
	"anadih",
	"lakshmih",
	"suvirah",
	"ruchirangadah",
	"janano",
	"bhimah",
	"adharanilayah",
	"dhata",
	"pushpahasah",
	"prajagarah",
	"urdhvagah",
	"satpathacharah",
	"pranadah",
	"pranavah",
	"panah",
	"pramanam",
	"prananilayah",
	"pranabhrit",
	"pranajivanah",
	"tattvam",
	"tattvavit",
	"ekatma",
	"savita",
	"prapitamaha",
	"yajnah",
	"yajnapatih",
	"yajva",
	"yajnangah",
	"yajnavahanah",
	"yajnabhrith",
	"yajnakrit",
	"yajni",
	"yajnabhuk",
	"yajnasadhanah",
	"yajnantakrit",
	"yajnaguhyam",
	"annam",
	"annadah",
	"atmayonih",
	"svayajatah",
	"vaikhanah",
	"samagayanah",
	"devakinandanah",
	"srashta",
	"kshitishah",
	"papanashanah",
	"shankhabhrit",
	"nandaki",
	"chakri",
	"sharngadhanva",
	"gadadharah",
	"rathangapani",
	"akshobhyah",
	"sarvapraharanayudhah"
	};

	string first;
	cout<<"The first letter: ";
	cin>>first;

	string so_far = first;

	for(int i=1;i<n;i++) so_far += "_";

	int count =0;
	vector<string> posib;

	int index =-1;
	char character=-1;
	
	while(true){
		if(count>10) break;
		count++;
		posib.clear();
		for(int i=0;i<names.size();i++){
			if(names[i].size()!=n) continue;
			
			bool flag = true;
			for(int j=0;j<n;j++){
				if(j==index){
					if(names[i][j] == character){
						flag = false;
						break;
					}
				}
				if(so_far[j]=='_') continue;
				if(names[i][j] !=so_far[j]){
					flag = false;
					break;
				}
			}

			if(flag==true) posib.push_back(names[i]);
		}
		cout<<"Possible word(s) of yours are:-"<<endl;
		for(int i=0;i<posib.size();i++) cout<<posib[i]<<endl;
		for(int i=0;i<n;i++){
			if(so_far[i]=='_'){
				cout<<"my guess: "<<posib[0][i]<<endl;
				cin>>so_far;
				if(so_far[i] == '_'){
				//	cout<<"HERE";
					index = i;
					character = posib[0][i];
				}
				break;
			}
		}
		//cout<<index<<character<<endl;

		
		if(posib.size() <=3){
			string ans;
			for(int i=0;i<posib.size();i++){
				cout<<"Is your word: "<<posib[i]<<'?'<<endl;
				cin>>ans;
				if(ans == "yes") {
					cout<<"ez";
					return 0;
				}
			}
			if(posib.size()){
			cout<<"You did something wrong, try again!";
			return 0;
		}

		}
		

	}
	cout<<"I accept defeat, I couldnt solve it in 10 chances";
}