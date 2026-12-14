#pragma once
class TipManager
{
private:
	int tip;
public:
	//tip配布
	TipManager();
	//tipを賭ける
	void BetTip(int betTip);
	//獲得分判定
	void ProfitTip(int betTip,int playerTotal,int dealerTotal);
	//現在の所持チップ数を表示
	void DisplayTip();
	//取得
	int GetTip()const;
};

