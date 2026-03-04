#include<iostream>
#include<vector>

using namespace std;

enum
{
	HP = 0,
	MP,
	ATTACKPOWER,
	DEFENDPOWER
};

class Character
{
public:
	void hp_mp_setter();
	void attack_defend_setter();
	void menu();
	void setPotion(int count, int* p_HPPotion, int* p_MPPotion);
	void do_something();
	int* getHPPotionAddr() { return &myHPPotions; }
	int* getMPPotionAddr() { return &myMPPotions; }

private:
	int status[4] = { 0, };
	int myHPPotions = 5;
	int myMPPotions = 5;
	int level = 1;
};

void Character::hp_mp_setter()
{
	int num = 1;
	while (num)
	{
		cout << "HP/MP를 입력하여 주세요:";
		cin >> status[HP] >> status[MP];
		if (status[HP] > 50 && status[MP] > 50)
		{
			num = 0;
		}
	}
}

void Character::attack_defend_setter()
{
	int num2 = 1;
	while (num2)
	{
		cout << "공격력/방어력을 입력하여 주세요:";
		cin >> status[ATTACKPOWER] >> status[DEFENDPOWER];
		if (status[ATTACKPOWER] > 0 && status[DEFENDPOWER] > 0)
		{
			num2 = 0;
		}
	}
}

void Character::menu()
{
	int end_num = 1;
	while (end_num) 
	{
		int select = 0;
		cout << "1.HP UP / 2.MP UP / 3.공격력 UP / 4.방어력 UP / 5.현재 능력치 / 6.Level Up / 0.나가기"<<endl;
		cout << "번호를 눌러주세요: ";
		cin >> select;
		switch (select)
		{
		case 0:
		{
			end_num = 0;
			cout << endl;
			break;
		}
		case 1:
		{
			cout << "1HP UP"<<endl;
			++status[HP];
			break;
		}
		case 2:
		{
			cout << "1MP UP"<<endl;
			++status[MP];
			break;
		}
		case 3:
		{
			cout << "ATTACK POWER UP"<<endl;
			++status[ATTACKPOWER];
			break;
		}
		case 4:
		{
			cout << "DEFEND POWER UP" << endl;
			++status[DEFENDPOWER];
			break;
		}
		case 5:
		{
			cout << "현재 능력치를 보여드립니다" << endl;
			cout << "HP:" << status[HP] << endl;
			cout << "MP:" << status[MP] << endl;
			cout << "ATTACK_POWER:" << status[ATTACKPOWER] << endl;
			cout << "DEFEND_POWER:" << status[DEFENDPOWER] << endl;
			break;
		}
		case 6:
		{
			cout << "Level UP!"<<endl;
			++level;
			cout << "현재 레벨:" << level << endl;
			break;
		}
		default:
		{
			cout << "숫자 0~6 사이를 입력해주세요" << endl;
			break;
		}
		}

	}

}

void Character::setPotion(int count, int* p_HPPotion, int* p_MPPotion)
{
	cout << "지급 전 상태 - HP포션: " << *p_HPPotion<< ", MP포션: " << *p_MPPotion << endl;

	*p_HPPotion += count;
	*p_MPPotion += count;
	cout << "포션을 각각 " << count << "개씩 지급했습니다!" << endl;

	cout << "지급 후 상태 - HP포션: " << *p_HPPotion << ", MP포션: " << *p_MPPotion << endl<<endl;
}

void Character::do_something()
{
	int what_to_do = 0;

	cout << "선택지를 골라주세요" << endl;
	cout << "1번 : 포션을 써서 MP를 20 올리고, 포션 개수를 1개 줄입니다." << endl;
	cout << "2번 : 포션을 써서 HP를 20 올리고, 포션 개수를 1개 줄입니다. " << endl;
	cout << "3번 :  공격력을 2배로 만듭니다." << endl;
	cout << "4번 :  방어력을 2배로 만듭니다." << endl;
	cout << "5번 : 현재 HP, MP, 공격력, 방어력을 출력해줍니다" << endl;
	cout << "6번 : 레벨 업! 포션을 1개씩 다시 더해줍니다." << endl;
	cout << "0번 : 프로그램을 종료합니다." << endl;
	cout << "번호를 입력해주세요:";
	cin >> what_to_do;

	switch (what_to_do)
	{
		case 0:
		{
			cout << "프로그램을 종료합니다";
			exit(0);
		}
		case 1:
		{
			if (myMPPotions < 1)
			{
				cout << "포션이 없어서 불가능합니다." << endl;
			}
			else
			{
				cout << "포션을 사용합니다" << endl;

				--myMPPotions;
				status[MP] += 20;

				cout << "포션 개수:" << myMPPotions << endl;
				cout << "현재 MP:" << status[MP] << endl;
			}
			break;
		}
		case 2:
		{
			if (myHPPotions < 1)
			{
				cout << "포션이 없어서 불가능합니다." << endl;
			}
			else
			{
				cout << "포션을 사용합니다" << endl;

				--myHPPotions;
				status[HP] += 20;

				cout << "포션 개수:" << myHPPotions << endl;
				cout << "현재 HP:" << status[HP] << endl;
			}
			break;
		}
		case 3:
		{
			cout << "공격력을 두배로 만듭니다." << endl;
			status[ATTACKPOWER] *= 2;
			cout << "현재 공격력:" << status[ATTACKPOWER] << endl;

			break;
		}
		case 4:
		{
			cout << "방어력을 두배로 만듭니다." << endl;
			status[DEFENDPOWER] *= 2;
			cout << "현재 방어력:" << status[DEFENDPOWER] << endl;
			break;
		}
		case 5:
		{
			cout << "현재 HP:" << status[HP] << endl;
			cout << "현재 MP:" << status[MP] << endl;
			cout << "현재 레벨:" << level << endl;
			cout << "남은 HP 포션 개수:" << myHPPotions << endl;
			cout << "남은 MP 포션 개수:" << myMPPotions << endl;
			break;
		}
		case 6:
		{
			cout << "레벨업! 포션이 1개씩 증가합니다" << endl;
			++level;
			++myHPPotions;
			++myMPPotions;
			cout << "현재 레벨:" << level << endl;
			cout << "현재 포션 개수(HP/MP):" << myHPPotions << '/' << myMPPotions << endl;

			break;
		}
	}
	cout << endl;
}

int main()
{
	Character main_ch;
	main_ch.hp_mp_setter();
	main_ch.attack_defend_setter();
	main_ch.menu();
	main_ch.setPotion(5, main_ch.getHPPotionAddr(),main_ch.getMPPotionAddr());
	while (1)
	{
		main_ch.do_something();
	}

	return 0;
}