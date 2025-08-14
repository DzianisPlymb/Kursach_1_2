#pragma once
#include<cmath>
#include <stdlib.h>
#include <fstream>
#include <string>
#include <msclr/marshal_cppstd.h>
#define m 10
//int i, n;
//int A[m];

namespace Kursach {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	//using namespace std;

	public ref class fillByHand : public System::Windows::Forms::Form
	{
	public:
		fillByHand(void)
		{
			InitializeComponent();
		}

	protected:
		~fillByHand()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::ComponentModel::Container^ components;
		array<double>^ myArray; // Новый массив
		//array<int>^ A;

		// Ваши элементы формы:
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ manualArray;


	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::CheckBox^ checkBox1;
	private: System::Windows::Forms::CheckBox^ checkBox2;
	private: System::Windows::Forms::TextBox^ textBoxMaxVal;
	private: System::Windows::Forms::TextBox^ textBoxCountPositiveElements;




	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::CheckBox^ checkBox5;
	private: System::Windows::Forms::CheckBox^ checkBox6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ textBoxInputKey;
	private: System::Windows::Forms::TextBox^ textBoxLinearSearch;
	private: System::Windows::Forms::TextBox^ textBoxInrerpolationalSearch;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::TextBox^ textBoxOutputSort;

	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::TextBox^ outputArray;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Button^ button7;
	private: System::Windows::Forms::GroupBox^ groupFind;
	private: System::Windows::Forms::GroupBox^ groupSort;
	private: System::Windows::Forms::GroupBox^ groupOther;
	private: System::Windows::Forms::GroupBox^ groupInput;
	private: System::Windows::Forms::GroupBox^ groupArray;
	private: System::Windows::Forms::GroupBox^ groupResults;
	private: System::Windows::Forms::GroupBox^ groupButtons;
	private: System::Windows::Forms::TextBox^ textBoxAverageVal;
	private: System::Windows::Forms::TextBox^ textBoxMinVal;
	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::GroupBox^ groupMaxVal;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ textBoxSizeArray;



	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ textBoxRangeMin;
	private: System::Windows::Forms::TextBox^ textBoxRangeMax;
	private: System::Windows::Forms::GroupBox^ groupBox3;
	private: System::Windows::Forms::RadioButton^ radioButton2;
	private: System::Windows::Forms::RadioButton^ radioButton1;







	private: System::Windows::Forms::Button^ button2;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->label1 = (gcnew System::Windows::Forms::Label());
			   this->manualArray = (gcnew System::Windows::Forms::TextBox());
			   this->button1 = (gcnew System::Windows::Forms::Button());
			   this->label2 = (gcnew System::Windows::Forms::Label());
			   this->checkBox1 = (gcnew System::Windows::Forms::CheckBox());
			   this->checkBox2 = (gcnew System::Windows::Forms::CheckBox());
			   this->textBoxMaxVal = (gcnew System::Windows::Forms::TextBox());
			   this->textBoxCountPositiveElements = (gcnew System::Windows::Forms::TextBox());
			   this->button2 = (gcnew System::Windows::Forms::Button());
			   this->button3 = (gcnew System::Windows::Forms::Button());
			   this->checkBox5 = (gcnew System::Windows::Forms::CheckBox());
			   this->checkBox6 = (gcnew System::Windows::Forms::CheckBox());
			   this->label5 = (gcnew System::Windows::Forms::Label());
			   this->textBoxInputKey = (gcnew System::Windows::Forms::TextBox());
			   this->textBoxLinearSearch = (gcnew System::Windows::Forms::TextBox());
			   this->textBoxInrerpolationalSearch = (gcnew System::Windows::Forms::TextBox());
			   this->button4 = (gcnew System::Windows::Forms::Button());
			   this->textBoxOutputSort = (gcnew System::Windows::Forms::TextBox());
			   this->button5 = (gcnew System::Windows::Forms::Button());
			   this->outputArray = (gcnew System::Windows::Forms::TextBox());
			   this->button6 = (gcnew System::Windows::Forms::Button());
			   this->button7 = (gcnew System::Windows::Forms::Button());
			   this->groupFind = (gcnew System::Windows::Forms::GroupBox());
			   this->groupSort = (gcnew System::Windows::Forms::GroupBox());
			   this->radioButton2 = (gcnew System::Windows::Forms::RadioButton());
			   this->radioButton1 = (gcnew System::Windows::Forms::RadioButton());
			   this->groupOther = (gcnew System::Windows::Forms::GroupBox());
			   this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			   this->textBoxAverageVal = (gcnew System::Windows::Forms::TextBox());
			   this->groupMaxVal = (gcnew System::Windows::Forms::GroupBox());
			   this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			   this->textBoxMinVal = (gcnew System::Windows::Forms::TextBox());
			   this->groupInput = (gcnew System::Windows::Forms::GroupBox());
			   this->groupArray = (gcnew System::Windows::Forms::GroupBox());
			   this->groupResults = (gcnew System::Windows::Forms::GroupBox());
			   this->groupButtons = (gcnew System::Windows::Forms::GroupBox());
			   this->label3 = (gcnew System::Windows::Forms::Label());
			   this->textBoxSizeArray = (gcnew System::Windows::Forms::TextBox());
			   this->label6 = (gcnew System::Windows::Forms::Label());
			   this->label7 = (gcnew System::Windows::Forms::Label());
			   this->textBoxRangeMin = (gcnew System::Windows::Forms::TextBox());
			   this->textBoxRangeMax = (gcnew System::Windows::Forms::TextBox());
			   this->groupBox3 = (gcnew System::Windows::Forms::GroupBox());
			   this->groupFind->SuspendLayout();
			   this->groupSort->SuspendLayout();
			   this->groupOther->SuspendLayout();
			   this->groupBox2->SuspendLayout();
			   this->groupMaxVal->SuspendLayout();
			   this->groupBox1->SuspendLayout();
			   this->groupInput->SuspendLayout();
			   this->groupArray->SuspendLayout();
			   this->groupResults->SuspendLayout();
			   this->groupButtons->SuspendLayout();
			   this->groupBox3->SuspendLayout();
			   this->SuspendLayout();
			   // 
			   // label1
			   // 
			   this->label1->AutoSize = true;
			   this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label1->Location = System::Drawing::Point(17, 9);
			   this->label1->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->label1->Name = L"label1";
			   this->label1->Size = System::Drawing::Size(224, 20);
			   this->label1->TabIndex = 8;
			   this->label1->Text = L"Введите элементы массива";
			   // 
			   // manualArray
			   // 
			   this->manualArray->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->manualArray->Location = System::Drawing::Point(236, 5);
			   this->manualArray->Margin = System::Windows::Forms::Padding(2);
			   this->manualArray->Name = L"manualArray";
			   this->manualArray->Size = System::Drawing::Size(539, 26);
			   this->manualArray->TabIndex = 7;
			   this->manualArray->TextChanged += gcnew System::EventHandler(this, &fillByHand::textBox1_TextChanged);
			   // 
			   // button1
			   // 
			   this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button1->Location = System::Drawing::Point(3, 22);
			   this->button1->Margin = System::Windows::Forms::Padding(2);
			   this->button1->Name = L"button1";
			   this->button1->Size = System::Drawing::Size(168, 52);
			   this->button1->TabIndex = 6;
			   this->button1->Text = L"Заполнить вручную";
			   this->button1->UseVisualStyleBackColor = true;
			   this->button1->Click += gcnew System::EventHandler(this, &fillByHand::button1_Click);
			   // 
			   // label2
			   // 
			   this->label2->AutoSize = true;
			   this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label2->Location = System::Drawing::Point(7, 15);
			   this->label2->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->label2->Name = L"label2";
			   this->label2->Size = System::Drawing::Size(65, 20);
			   this->label2->TabIndex = 5;
			   this->label2->Text = L"Массив";
			   // 
			   // checkBox1
			   // 
			   this->checkBox1->AutoSize = true;
			   this->checkBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->checkBox1->Location = System::Drawing::Point(10, 37);
			   this->checkBox1->Margin = System::Windows::Forms::Padding(2);
			   this->checkBox1->Name = L"checkBox1";
			   this->checkBox1->Size = System::Drawing::Size(231, 24);
			   this->checkBox1->TabIndex = 4;
			   this->checkBox1->Text = L"Среднее арифметическое";
			   this->checkBox1->UseVisualStyleBackColor = true;
			   // 
			   // checkBox2
			   // 
			   this->checkBox2->AutoSize = true;
			   this->checkBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->checkBox2->Location = System::Drawing::Point(10, 72);
			   this->checkBox2->Margin = System::Windows::Forms::Padding(2);
			   this->checkBox2->Name = L"checkBox2";
			   this->checkBox2->Size = System::Drawing::Size(399, 24);
			   this->checkBox2->TabIndex = 3;
			   this->checkBox2->Text = L"Количество положительных элементов массива";
			   this->checkBox2->UseVisualStyleBackColor = true;
			   // 
			   // textBoxMaxVal
			   // 
			   this->textBoxMaxVal->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.125F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBoxMaxVal->Location = System::Drawing::Point(19, 20);
			   this->textBoxMaxVal->Margin = System::Windows::Forms::Padding(2);
			   this->textBoxMaxVal->Name = L"textBoxMaxVal";
			   this->textBoxMaxVal->ReadOnly = true;
			   this->textBoxMaxVal->Size = System::Drawing::Size(58, 23);
			   this->textBoxMaxVal->TabIndex = 2;
			   this->textBoxMaxVal->TextChanged += gcnew System::EventHandler(this, &fillByHand::textBox2_TextChanged);
			   // 
			   // textBoxCountPositiveElements
			   // 
			   this->textBoxCountPositiveElements->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.125F, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->textBoxCountPositiveElements->Location = System::Drawing::Point(434, 73);
			   this->textBoxCountPositiveElements->Margin = System::Windows::Forms::Padding(2);
			   this->textBoxCountPositiveElements->Name = L"textBoxCountPositiveElements";
			   this->textBoxCountPositiveElements->ReadOnly = true;
			   this->textBoxCountPositiveElements->Size = System::Drawing::Size(139, 23);
			   this->textBoxCountPositiveElements->TabIndex = 1;
			   // 
			   // button2
			   // 
			   this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button2->Location = System::Drawing::Point(58, 16);
			   this->button2->Margin = System::Windows::Forms::Padding(2);
			   this->button2->Name = L"button2";
			   this->button2->Size = System::Drawing::Size(147, 32);
			   this->button2->TabIndex = 0;
			   this->button2->Text = L"Вычислить";
			   this->button2->UseVisualStyleBackColor = true;
			   this->button2->Click += gcnew System::EventHandler(this, &fillByHand::button2_Click);
			   // 
			   // button3
			   // 
			   this->button3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button3->Location = System::Drawing::Point(570, 16);
			   this->button3->Margin = System::Windows::Forms::Padding(2);
			   this->button3->Name = L"button3";
			   this->button3->Size = System::Drawing::Size(147, 32);
			   this->button3->TabIndex = 13;
			   this->button3->Text = L"Вернуться назад";
			   this->button3->UseVisualStyleBackColor = true;
			   this->button3->Click += gcnew System::EventHandler(this, &fillByHand::button3_Click);
			   // 
			   // checkBox5
			   // 
			   this->checkBox5->AutoSize = true;
			   this->checkBox5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->checkBox5->Location = System::Drawing::Point(9, 56);
			   this->checkBox5->Margin = System::Windows::Forms::Padding(2);
			   this->checkBox5->Name = L"checkBox5";
			   this->checkBox5->Size = System::Drawing::Size(317, 24);
			   this->checkBox5->TabIndex = 14;
			   this->checkBox5->Text = L"Последовательный поиск с барьером";
			   this->checkBox5->UseVisualStyleBackColor = true;
			   // 
			   // checkBox6
			   // 
			   this->checkBox6->AutoSize = true;
			   this->checkBox6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->checkBox6->Location = System::Drawing::Point(9, 93);
			   this->checkBox6->Margin = System::Windows::Forms::Padding(2);
			   this->checkBox6->Name = L"checkBox6";
			   this->checkBox6->Size = System::Drawing::Size(224, 24);
			   this->checkBox6->TabIndex = 15;
			   this->checkBox6->Text = L"Интерполяционный поиск";
			   this->checkBox6->UseVisualStyleBackColor = true;
			   // 
			   // label5
			   // 
			   this->label5->AutoSize = true;
			   this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label5->Location = System::Drawing::Point(10, 24);
			   this->label5->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->label5->Name = L"label5";
			   this->label5->Size = System::Drawing::Size(168, 20);
			   this->label5->TabIndex = 16;
			   this->label5->Text = L"Элемент для поиска";
			   // 
			   // textBoxInputKey
			   // 
			   this->textBoxInputKey->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBoxInputKey->Location = System::Drawing::Point(182, 21);
			   this->textBoxInputKey->Margin = System::Windows::Forms::Padding(2);
			   this->textBoxInputKey->Name = L"textBoxInputKey";
			   this->textBoxInputKey->Size = System::Drawing::Size(52, 26);
			   this->textBoxInputKey->TabIndex = 17;
			   // 
			   // textBoxLinearSearch
			   // 
			   this->textBoxLinearSearch->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->textBoxLinearSearch->Location = System::Drawing::Point(350, 56);
			   this->textBoxLinearSearch->Margin = System::Windows::Forms::Padding(2);
			   this->textBoxLinearSearch->Name = L"textBoxLinearSearch";
			   this->textBoxLinearSearch->ReadOnly = true;
			   this->textBoxLinearSearch->Size = System::Drawing::Size(359, 26);
			   this->textBoxLinearSearch->TabIndex = 18;
			   this->textBoxLinearSearch->TextChanged += gcnew System::EventHandler(this, &fillByHand::textBox5_TextChanged);
			   // 
			   // textBoxInrerpolationalSearch
			   // 
			   this->textBoxInrerpolationalSearch->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->textBoxInrerpolationalSearch->Location = System::Drawing::Point(350, 91);
			   this->textBoxInrerpolationalSearch->Margin = System::Windows::Forms::Padding(2);
			   this->textBoxInrerpolationalSearch->Name = L"textBoxInrerpolationalSearch";
			   this->textBoxInrerpolationalSearch->ReadOnly = true;
			   this->textBoxInrerpolationalSearch->Size = System::Drawing::Size(359, 26);
			   this->textBoxInrerpolationalSearch->TabIndex = 19;
			   // 
			   // button4
			   // 
			   this->button4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button4->Location = System::Drawing::Point(314, 16);
			   this->button4->Margin = System::Windows::Forms::Padding(2);
			   this->button4->Name = L"button4";
			   this->button4->Size = System::Drawing::Size(147, 32);
			   this->button4->TabIndex = 20;
			   this->button4->Text = L"Очистить";
			   this->button4->UseVisualStyleBackColor = true;
			   this->button4->Click += gcnew System::EventHandler(this, &fillByHand::button4_Click);
			   // 
			   // textBoxOutputSort
			   // 
			   this->textBoxOutputSort->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBoxOutputSort->Location = System::Drawing::Point(209, 34);
			   this->textBoxOutputSort->Margin = System::Windows::Forms::Padding(2);
			   this->textBoxOutputSort->Name = L"textBoxOutputSort";
			   this->textBoxOutputSort->ReadOnly = true;
			   this->textBoxOutputSort->Size = System::Drawing::Size(500, 26);
			   this->textBoxOutputSort->TabIndex = 21;
			   // 
			   // button5
			   // 
			   this->button5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button5->Location = System::Drawing::Point(185, 22);
			   this->button5->Margin = System::Windows::Forms::Padding(2);
			   this->button5->Name = L"button5";
			   this->button5->Size = System::Drawing::Size(168, 52);
			   this->button5->TabIndex = 23;
			   this->button5->Text = L"Заполнить случайными числами";
			   this->button5->UseVisualStyleBackColor = true;
			   this->button5->Click += gcnew System::EventHandler(this, &fillByHand::button5_Click);
			   // 
			   // outputArray
			   // 
			   this->outputArray->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->outputArray->Location = System::Drawing::Point(82, 10);
			   this->outputArray->Margin = System::Windows::Forms::Padding(2);
			   this->outputArray->Name = L"outputArray";
			   this->outputArray->ReadOnly = true;
			   this->outputArray->Size = System::Drawing::Size(622, 26);
			   this->outputArray->TabIndex = 24;
			   // 
			   // button6
			   // 
			   this->button6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button6->Location = System::Drawing::Point(367, 22);
			   this->button6->Margin = System::Windows::Forms::Padding(2);
			   this->button6->Name = L"button6";
			   this->button6->Size = System::Drawing::Size(168, 52);
			   this->button6->TabIndex = 25;
			   this->button6->Text = L"Прочитать массив из файла";
			   this->button6->UseVisualStyleBackColor = true;
			   this->button6->Click += gcnew System::EventHandler(this, &fillByHand::button6_Click);
			   // 
			   // button7
			   // 
			   this->button7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button7->Location = System::Drawing::Point(549, 22);
			   this->button7->Margin = System::Windows::Forms::Padding(2);
			   this->button7->Name = L"button7";
			   this->button7->Size = System::Drawing::Size(168, 52);
			   this->button7->TabIndex = 26;
			   this->button7->Text = L"Записать массив в файл";
			   this->button7->UseVisualStyleBackColor = true;
			   this->button7->Click += gcnew System::EventHandler(this, &fillByHand::button7_Click);
			   // 
			   // groupFind
			   // 
			   this->groupFind->Controls->Add(this->label5);
			   this->groupFind->Controls->Add(this->checkBox5);
			   this->groupFind->Controls->Add(this->checkBox6);
			   this->groupFind->Controls->Add(this->textBoxInputKey);
			   this->groupFind->Controls->Add(this->textBoxLinearSearch);
			   this->groupFind->Controls->Add(this->textBoxInrerpolationalSearch);
			   this->groupFind->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->groupFind->Location = System::Drawing::Point(10, 110);
			   this->groupFind->Margin = System::Windows::Forms::Padding(2);
			   this->groupFind->Name = L"groupFind";
			   this->groupFind->Padding = System::Windows::Forms::Padding(2);
			   this->groupFind->Size = System::Drawing::Size(730, 126);
			   this->groupFind->TabIndex = 27;
			   this->groupFind->TabStop = false;
			   this->groupFind->Text = L"Поиск";
			   // 
			   // groupSort
			   // 
			   this->groupSort->Controls->Add(this->radioButton2);
			   this->groupSort->Controls->Add(this->radioButton1);
			   this->groupSort->Controls->Add(this->textBoxOutputSort);
			   this->groupSort->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->groupSort->Location = System::Drawing::Point(10, 21);
			   this->groupSort->Margin = System::Windows::Forms::Padding(2);
			   this->groupSort->Name = L"groupSort";
			   this->groupSort->Padding = System::Windows::Forms::Padding(2);
			   this->groupSort->Size = System::Drawing::Size(730, 87);
			   this->groupSort->TabIndex = 28;
			   this->groupSort->TabStop = false;
			   this->groupSort->Text = L"Сортировка";
			   // 
			   // radioButton2
			   // 
			   this->radioButton2->AutoSize = true;
			   this->radioButton2->Location = System::Drawing::Point(14, 54);
			   this->radioButton2->Name = L"radioButton2";
			   this->radioButton2->Size = System::Drawing::Size(189, 24);
			   this->radioButton2->TabIndex = 24;
			   this->radioButton2->TabStop = true;
			   this->radioButton2->Text = L"Сортировка выбором";
			   this->radioButton2->UseVisualStyleBackColor = true;
			   // 
			   // radioButton1
			   // 
			   this->radioButton1->AutoSize = true;
			   this->radioButton1->Location = System::Drawing::Point(14, 24);
			   this->radioButton1->Name = L"radioButton1";
			   this->radioButton1->Size = System::Drawing::Size(185, 24);
			   this->radioButton1->TabIndex = 23;
			   this->radioButton1->TabStop = true;
			   this->radioButton1->Text = L"Быстрая сортировка";
			   this->radioButton1->UseVisualStyleBackColor = true;
			   this->radioButton1->CheckedChanged += gcnew System::EventHandler(this, &fillByHand::radioButton1_CheckedChanged);
			   // 
			   // groupOther
			   // 
			   this->groupOther->Controls->Add(this->groupBox2);
			   this->groupOther->Controls->Add(this->groupMaxVal);
			   this->groupOther->Controls->Add(this->checkBox1);
			   this->groupOther->Controls->Add(this->checkBox2);
			   this->groupOther->Controls->Add(this->textBoxCountPositiveElements);
			   this->groupOther->Controls->Add(this->groupBox1);
			   this->groupOther->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->groupOther->Location = System::Drawing::Point(10, 240);
			   this->groupOther->Margin = System::Windows::Forms::Padding(2);
			   this->groupOther->Name = L"groupOther";
			   this->groupOther->Padding = System::Windows::Forms::Padding(2);
			   this->groupOther->Size = System::Drawing::Size(730, 102);
			   this->groupOther->TabIndex = 29;
			   this->groupOther->TabStop = false;
			   this->groupOther->Text = L"Прочее";
			   // 
			   // groupBox2
			   // 
			   this->groupBox2->Controls->Add(this->textBoxAverageVal);
			   this->groupBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.125F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->groupBox2->Location = System::Drawing::Point(452, 17);
			   this->groupBox2->Margin = System::Windows::Forms::Padding(2);
			   this->groupBox2->Name = L"groupBox2";
			   this->groupBox2->Padding = System::Windows::Forms::Padding(2);
			   this->groupBox2->Size = System::Drawing::Size(102, 50);
			   this->groupBox2->TabIndex = 9;
			   this->groupBox2->TabStop = false;
			   this->groupBox2->Text = L"Среднее";
			   // 
			   // textBoxAverageVal
			   // 
			   this->textBoxAverageVal->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.125F, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->textBoxAverageVal->Location = System::Drawing::Point(23, 20);
			   this->textBoxAverageVal->Margin = System::Windows::Forms::Padding(2);
			   this->textBoxAverageVal->Name = L"textBoxAverageVal";
			   this->textBoxAverageVal->ReadOnly = true;
			   this->textBoxAverageVal->Size = System::Drawing::Size(49, 23);
			   this->textBoxAverageVal->TabIndex = 6;
			   // 
			   // groupMaxVal
			   // 
			   this->groupMaxVal->Controls->Add(this->textBoxMaxVal);
			   this->groupMaxVal->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.125F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->groupMaxVal->Location = System::Drawing::Point(240, 17);
			   this->groupMaxVal->Margin = System::Windows::Forms::Padding(2);
			   this->groupMaxVal->Name = L"groupMaxVal";
			   this->groupMaxVal->Padding = System::Windows::Forms::Padding(2);
			   this->groupMaxVal->Size = System::Drawing::Size(102, 50);
			   this->groupMaxVal->TabIndex = 7;
			   this->groupMaxVal->TabStop = false;
			   this->groupMaxVal->Text = L"Максимум";
			   // 
			   // groupBox1
			   // 
			   this->groupBox1->Controls->Add(this->textBoxMinVal);
			   this->groupBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.125F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->groupBox1->Location = System::Drawing::Point(346, 17);
			   this->groupBox1->Margin = System::Windows::Forms::Padding(2);
			   this->groupBox1->Name = L"groupBox1";
			   this->groupBox1->Padding = System::Windows::Forms::Padding(2);
			   this->groupBox1->Size = System::Drawing::Size(102, 50);
			   this->groupBox1->TabIndex = 8;
			   this->groupBox1->TabStop = false;
			   this->groupBox1->Text = L"Минимум";
			   // 
			   // textBoxMinVal
			   // 
			   this->textBoxMinVal->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.125F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBoxMinVal->Location = System::Drawing::Point(26, 20);
			   this->textBoxMinVal->Margin = System::Windows::Forms::Padding(2);
			   this->textBoxMinVal->Name = L"textBoxMinVal";
			   this->textBoxMinVal->ReadOnly = true;
			   this->textBoxMinVal->Size = System::Drawing::Size(49, 23);
			   this->textBoxMinVal->TabIndex = 5;
			   // 
			   // groupInput
			   // 
			   this->groupInput->AutoSize = true;
			   this->groupInput->Controls->Add(this->button1);
			   this->groupInput->Controls->Add(this->button5);
			   this->groupInput->Controls->Add(this->button6);
			   this->groupInput->Controls->Add(this->button7);
			   this->groupInput->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->groupInput->Location = System::Drawing::Point(18, 110);
			   this->groupInput->Margin = System::Windows::Forms::Padding(2);
			   this->groupInput->Name = L"groupInput";
			   this->groupInput->Padding = System::Windows::Forms::Padding(2);
			   this->groupInput->Size = System::Drawing::Size(756, 115);
			   this->groupInput->TabIndex = 30;
			   this->groupInput->TabStop = false;
			   // 
			   // groupArray
			   // 
			   this->groupArray->AutoSize = true;
			   this->groupArray->Controls->Add(this->label2);
			   this->groupArray->Controls->Add(this->outputArray);
			   this->groupArray->Location = System::Drawing::Point(18, 212);
			   this->groupArray->Margin = System::Windows::Forms::Padding(2);
			   this->groupArray->Name = L"groupArray";
			   this->groupArray->Padding = System::Windows::Forms::Padding(2);
			   this->groupArray->Size = System::Drawing::Size(756, 83);
			   this->groupArray->TabIndex = 31;
			   this->groupArray->TabStop = false;
			   this->groupArray->Text = L"Ввод";
			   // 
			   // groupResults
			   // 
			   this->groupResults->Controls->Add(this->groupSort);
			   this->groupResults->Controls->Add(this->groupFind);
			   this->groupResults->Controls->Add(this->groupOther);
			   this->groupResults->Location = System::Drawing::Point(19, 269);
			   this->groupResults->Margin = System::Windows::Forms::Padding(2);
			   this->groupResults->Name = L"groupResults";
			   this->groupResults->Padding = System::Windows::Forms::Padding(2);
			   this->groupResults->Size = System::Drawing::Size(756, 351);
			   this->groupResults->TabIndex = 32;
			   this->groupResults->TabStop = false;
			   this->groupResults->Tag = L"";
			   this->groupResults->Text = L"Результаты";
			   this->groupResults->Enter += gcnew System::EventHandler(this, &fillByHand::groupResults_Enter);
			   // 
			   // groupButtons
			   // 
			   this->groupButtons->Controls->Add(this->button2);
			   this->groupButtons->Controls->Add(this->button4);
			   this->groupButtons->Controls->Add(this->button3);
			   this->groupButtons->Location = System::Drawing::Point(19, 624);
			   this->groupButtons->Margin = System::Windows::Forms::Padding(2);
			   this->groupButtons->Name = L"groupButtons";
			   this->groupButtons->Padding = System::Windows::Forms::Padding(2);
			   this->groupButtons->Size = System::Drawing::Size(756, 60);
			   this->groupButtons->TabIndex = 33;
			   this->groupButtons->TabStop = false;
			   // 
			   // label3
			   // 
			   this->label3->AutoSize = true;
			   this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label3->Location = System::Drawing::Point(17, 36);
			   this->label3->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->label3->Name = L"label3";
			   this->label3->Size = System::Drawing::Size(202, 20);
			   this->label3->TabIndex = 34;
			   this->label3->Text = L"Введите размер массива";
			   // 
			   // textBoxSizeArray
			   // 
			   this->textBoxSizeArray->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBoxSizeArray->Location = System::Drawing::Point(236, 35);
			   this->textBoxSizeArray->Margin = System::Windows::Forms::Padding(2);
			   this->textBoxSizeArray->Name = L"textBoxSizeArray";
			   this->textBoxSizeArray->Size = System::Drawing::Size(539, 26);
			   this->textBoxSizeArray->TabIndex = 35;
			   // 
			   // label6
			   // 
			   this->label6->AutoSize = true;
			   this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label6->Location = System::Drawing::Point(16, 13);
			   this->label6->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->label6->Name = L"label6";
			   this->label6->Size = System::Drawing::Size(30, 20);
			   this->label6->TabIndex = 37;
			   this->label6->Text = L"От";
			   this->label6->Click += gcnew System::EventHandler(this, &fillByHand::label6_Click);
			   // 
			   // label7
			   // 
			   this->label7->AutoSize = true;
			   this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label7->Location = System::Drawing::Point(214, 11);
			   this->label7->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->label7->Name = L"label7";
			   this->label7->Size = System::Drawing::Size(30, 20);
			   this->label7->TabIndex = 38;
			   this->label7->Text = L"До";
			   // 
			   // textBoxRangeMin
			   // 
			   this->textBoxRangeMin->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBoxRangeMin->Location = System::Drawing::Point(64, 13);
			   this->textBoxRangeMin->Margin = System::Windows::Forms::Padding(2);
			   this->textBoxRangeMin->Name = L"textBoxRangeMin";
			   this->textBoxRangeMin->Size = System::Drawing::Size(110, 22);
			   this->textBoxRangeMin->TabIndex = 39;
			   this->textBoxRangeMin->TextChanged += gcnew System::EventHandler(this, &fillByHand::textBoxRangeMin_TextChanged);
			   // 
			   // textBoxRangeMax
			   // 
			   this->textBoxRangeMax->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBoxRangeMax->Location = System::Drawing::Point(270, 13);
			   this->textBoxRangeMax->Margin = System::Windows::Forms::Padding(2);
			   this->textBoxRangeMax->Name = L"textBoxRangeMax";
			   this->textBoxRangeMax->Size = System::Drawing::Size(110, 22);
			   this->textBoxRangeMax->TabIndex = 40;
			   // 
			   // groupBox3
			   // 
			   this->groupBox3->Controls->Add(this->textBoxRangeMax);
			   this->groupBox3->Controls->Add(this->label6);
			   this->groupBox3->Controls->Add(this->textBoxRangeMin);
			   this->groupBox3->Controls->Add(this->label7);
			   this->groupBox3->Location = System::Drawing::Point(18, 67);
			   this->groupBox3->Name = L"groupBox3";
			   this->groupBox3->Size = System::Drawing::Size(756, 41);
			   this->groupBox3->TabIndex = 41;
			   this->groupBox3->TabStop = false;
			   this->groupBox3->Text = L"Диапазон элементов массива";
			   // 
			   // fillByHand
			   // 
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::None;
			   this->AutoSize = true;
			   this->ClientSize = System::Drawing::Size(786, 695);
			   this->Controls->Add(this->textBoxSizeArray);
			   this->Controls->Add(this->label3);
			   this->Controls->Add(this->groupResults);
			   this->Controls->Add(this->groupArray);
			   this->Controls->Add(this->groupInput);
			   this->Controls->Add(this->manualArray);
			   this->Controls->Add(this->label1);
			   this->Controls->Add(this->groupButtons);
			   this->Controls->Add(this->groupBox3);
			   this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->Margin = System::Windows::Forms::Padding(2);
			   this->MinimumSize = System::Drawing::Size(802, 498);
			   this->Name = L"fillByHand";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Работа с массивом";
			   this->groupFind->ResumeLayout(false);
			   this->groupFind->PerformLayout();
			   this->groupSort->ResumeLayout(false);
			   this->groupSort->PerformLayout();
			   this->groupOther->ResumeLayout(false);
			   this->groupOther->PerformLayout();
			   this->groupBox2->ResumeLayout(false);
			   this->groupBox2->PerformLayout();
			   this->groupMaxVal->ResumeLayout(false);
			   this->groupMaxVal->PerformLayout();
			   this->groupBox1->ResumeLayout(false);
			   this->groupBox1->PerformLayout();
			   this->groupInput->ResumeLayout(false);
			   this->groupArray->ResumeLayout(false);
			   this->groupArray->PerformLayout();
			   this->groupResults->ResumeLayout(false);
			   this->groupButtons->ResumeLayout(false);
			   this->groupBox3->ResumeLayout(false);
			   this->groupBox3->PerformLayout();
			   this->ResumeLayout(false);
			   this->PerformLayout();

		   }
#pragma endregion

		   // Метод сортировки выбором
		   void SelectionSort(array<double>^ array)
		   {

			   for (int i = 0; i < array->Length - 1; i++)
			   {
				   int minIndex = i;
				   for (int j = i + 1; j < array->Length; j++)
				   {
					   if (array[j] < array[minIndex])
					   {
						   minIndex = j;
					   }
				   }
				   double temp = array[i];
				   array[i] = array[minIndex];
				   array[minIndex] = temp;
			   }
		   }

		   // Метод быстрой сортировки
		   void QuickSort(array<double>^ array, int left, int right)
		   {
			   int i = left, j = right;
			   double pivot = array[(left + right) / 2];
			   while (i <= j)
			   {
				   while (array[i] < pivot) i++;
				   while (array[j] > pivot) j--;
				   if (i <= j)
				   {
					   double temp = array[i];
					   array[i] = array[j];
					   array[j] = temp;
					   i++;
					   j--;
				   }
			   }
			   if (left < j) QuickSort(array, left, j);
			   if (i < right) QuickSort(array, i, right);
		   }

		   // последовательный поиск с баоьером
		   int sentinelLinearSearch(array<double>^ array, double key)
		   {
			   double last = array[array->Length - 1];
			   array[array->Length - 1] = key;

			   int i = 0;
			   while (array[i] != key)
			   {
				   i++;
			   }

			   array[array->Length - 1] = last;

			   if (i < array->Length - 1 || array[array->Length - 1] == key)
			   {
				   return i + 1;
			   }

			   return -1;
		   }
		   //интерполяционный поиск
		   int interpolationSearch(array<double>^ array, double x)
		   {
			   int low = 0;
			   int high = array->Length - 1;

			   while (low <= high && x >= array[low] && x <= array[high]) {
				   if (low == high) {
					   if (array[low] == x) return low;
					   return -1;
				   }

				   // Формула интерполяции
				   int pos = low + ((double)(high - low) / (array[high] - array[low])) * (x - array[low]);

				   if (array[pos] == x)
					   return pos + 1;

				   if (array[pos] < x)
					   low = pos + 1;
				   else
					   high = pos - 1;
			   }
			   return -1; // элемент не найден
		   }

		   void clearResults()
		   {
			   textBoxMaxVal->Clear();
			   textBoxCountPositiveElements->Clear();
			   textBoxInputKey->Clear();
			   textBoxLinearSearch->Clear();
			   textBoxInrerpolationalSearch->Clear();
			   textBoxOutputSort->Clear();

			   textBoxMaxVal->Clear();
			   textBoxMinVal->Clear();
			   textBoxAverageVal->Clear();

		   }

		   void clearInput()
		   {
			   manualArray->Clear();
			   outputArray->Clear();
			   textBoxSizeArray->Clear();
			   textBoxRangeMin->Clear();
			   textBoxRangeMax->Clear();


		   }

		   void clearAll()

		   {
			   clearResults();
			   clearInput();
		   }


		   // Реализация кнопок:

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {

		clearResults();

		try {
			String^ input = manualArray->Text;
			input = input->Replace(",", "."); // Автоматически заменяем запятые на точки
			array<String^>^ elements = input->Split(' ');

			myArray = gcnew array<double>(elements->Length);

			for (int i = 0; i < elements->Length; i++) {
				String^ trimmed = elements[i]->Trim();
				myArray[i] = Double::Parse(trimmed, System::Globalization::CultureInfo::InvariantCulture);

			}

			//String^ result = "[";
			String^ result = "";
			for (int i = 0; i < myArray->Length; i++) {
				result += myArray[i].ToString("G");
				if (i < myArray->Length - 1) {
					result += " ";
				}
			}
			//result += "]";

			outputArray->Text = result;
		}
		catch (FormatException^)
		{
			MessageBox::Show("Ошибка формата: введите числа через пробел.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Неизвестная ошибка: " + ex->Message, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (myArray == nullptr || myArray->Length == 0)
		{
			MessageBox::Show("Массив пуст. Сначала введите элементы.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		// Проверка выбран ли хотя бы один чекбокс
		if (!checkBox1->Checked && !checkBox2->Checked && !radioButton1->Checked &&
			!radioButton2->Checked && !checkBox5->Checked && !checkBox6->Checked)
		{
			MessageBox::Show("Выберите хотя бы одну операцию для выполнения.", "Предупреждение", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		double maxVal = myArray[0];
		double minVal = myArray[0];
		int positiveCount = 0;
		int borderOfArray = (myArray->Length) - 1;

		for (int i = 0; i <= borderOfArray; i++)
		{
			if (myArray[i] > maxVal) maxVal = myArray[i];
			if (myArray[i] < minVal) minVal = myArray[i];
			if (myArray[i] > 0) positiveCount++;
		}

		double average = (maxVal + minVal) / 2.0;

		if (checkBox1->Checked)
		{
			textBoxMaxVal->Text = maxVal.ToString("G");
			textBoxMinVal->Text = minVal.ToString("G");
			textBoxAverageVal->Text = average.ToString("G");
		}

		if (checkBox2->Checked)
		{
			textBoxCountPositiveElements->Text = positiveCount.ToString();
		}

		if (radioButton1->Checked == true)
		{
			array<double>^ selectionSorted = safe_cast<array<double>^>(myArray->Clone());
			SelectionSort(selectionSorted);

			String^ result = "";
			for (int i = 0; i < selectionSorted->Length; i++)
			{
				result += selectionSorted[i].ToString("G");
				if (i < selectionSorted->Length - 1)
					result += " ";
			}
			textBoxOutputSort->Text = result;
		}
		if (radioButton2->Checked == true)
		{
			array<double>^ quickSorted = safe_cast<array<double>^>(myArray->Clone());
			QuickSort(quickSorted, 0, quickSorted->Length - 1);

			String^ result = "";
			for (int i = 0; i < quickSorted->Length; i++)
			{
				result += quickSorted[i].ToString("G");
				if (i < quickSorted->Length - 1)
					result += " ";
			}
			textBoxOutputSort->Text = result;
		}

		// Поиск: сначала проверяем, был ли введён ключ
		if ((checkBox5->Checked || checkBox6->Checked) && String::IsNullOrWhiteSpace(textBoxInputKey->Text))
		{
			MessageBox::Show("Введите число для поиска.", "Ошибка ввода", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		// Попытка конвертировать ключ
		double key = 0.0;
		if (checkBox5->Checked || checkBox6->Checked)
		{
			try
			{
				key = Convert::ToDouble(textBoxInputKey->Text);
			}
			catch (FormatException^)
			{
				MessageBox::Show("Введите корректное число для поиска.", "Ошибка ввода", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}
		}

		// Поиск с барьером
		if (checkBox5->Checked)
		{
			array<double>^ arraySearch = safe_cast<array<double>^>(myArray->Clone());
			int index = sentinelLinearSearch(arraySearch, key);


			if (index == -1)
			{
				textBoxLinearSearch->Text = "Элемент не найден";
			}
			else
			{
				textBoxLinearSearch->Text = "Элемент найден на позиции: " + index.ToString();
			}

		}

		// Интерполяционный поиск
		if (checkBox6->Checked)
		{
			array<double>^ arraySorted = safe_cast<array<double>^>(myArray->Clone());
			SelectionSort(arraySorted);

			int index = interpolationSearch(arraySorted, key);


			if (index == -1)
			{
				textBoxInrerpolationalSearch->Text = "Элемент не найден";
			}
			else
			{
				textBoxInrerpolationalSearch->Text = "Элемент найден на позиции: " + index.ToString();
			}
		}
	}


	private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
	}
	private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
		clearAll();

	}
	private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
		clearResults();


		//int n = rand() % 11 + 5;
		//String ^ n = textBox1->Text;
		try {
			int n = Convert::ToInt32(textBoxSizeArray->Text);
			int min = Convert::ToInt32(textBoxRangeMin->Text);
			int max = Convert::ToInt32(textBoxRangeMax->Text);

			if (min < max)
			{
				//A = gcnew array<int>(n); // выделение глобального массива
				myArray = gcnew array<double>(n);
				outputArray->Clear();



				for (int i = 0; i < n; ++i)
				{
					myArray[i] = rand() % (max - min + 1) + min;
					outputArray->AppendText(myArray[i].ToString() + " ");
				}
			}
			else
			{

				MessageBox::Show("Неверный диапазон: ", "Ошибка размер массива", MessageBoxButtons::OK, MessageBoxIcon::Exclamation);

			}

			
		}
		catch (FormatException^)
		{
			MessageBox::Show("Ошибка формата: введите корректное значение.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Неизвестная ошибка: " + ex->Message, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}


	}
	private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
		clearResults();
		std::string filename = "data.txt";

		std::ifstream checkFile(filename);
		if (!checkFile.is_open())
		{
			std::ofstream createFile(filename);
			if (createFile.is_open())
			{
				createFile << "1 2 3 4 5";
				createFile.close();
			}
			else
			{
				MessageBox::Show("Не удалось создать файл", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}
		}
		else
		{
			checkFile.close();
		}

		std::ifstream file(filename);
		if (!file.is_open())
		{
			MessageBox::Show("Не удалось открыть файл", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		int temp;
		if (!(file >> temp))
		{
			MessageBox::Show("Файл пуст", "Предупреждение", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			file.close();
			return;
		}

		file.close();
		file.open(filename);

		//временный массив
		const int MAX_SIZE = 100;
		double tempArray[MAX_SIZE];
		int count = 0;


		while (file >> tempArray[count] && count < MAX_SIZE)
		{
			count++;
		}
		file.close();

		// создаем массив и копируем значения
		myArray = gcnew array<double>(count);
		for (int i = 0; i < count; i++)
		{
			myArray[i] = tempArray[i];
		}

		// выводим содержимое массива
		String^ output = "";
		for (int i = 0; i < count; i++)
		{
			output += myArray[i].ToString("G") + " ";
		}
		outputArray->Text = output->TrimEnd();

	}
	private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e) {
		if (myArray == nullptr || myArray->Length == 0) {
			MessageBox::Show("Массив пуст. Сначала введите или сгенерируйте данные.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		try {
			// Открываем файл  на запись
			std::ofstream outFile("data.txt");

			if (!outFile.is_open())
			{
				MessageBox::Show("Не удалось открыть файл для записи.",
					"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			// Записываем элементы массива разделяя пробелами
			for (int i = 0; i < myArray->Length; ++i)				
			{
				outFile << myArray[i];
				if (i < myArray->Length - 1) outFile << " ";
			}

			outFile.close(); // Закрываем файл

			MessageBox::Show("Данные успешно записаны в файл.", "Успех", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
		catch (const std::exception& e) {
			MessageBox::Show("Ошибка при записи в файл: " + gcnew String(e.what()), "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}
	private: System::Void textBox5_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void groupResults_Enter(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void textBox2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label6_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void radioButton1_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void textBoxRangeMin_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
};
}
