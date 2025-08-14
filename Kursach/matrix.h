#pragma once
#include<math.h> 
#include <msclr/marshal_cppstd.h>
#include <string>
#include <stdlib.h>
#include <sstream>
#include <fstream>




namespace Kursach {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для matrix
	/// </summary>
	public ref class matrix : public System::Windows::Forms::Form
	{
	public:
		matrix(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~matrix()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;

	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button5;


	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container^ components;
		array<int, 2>^ dataArray;
		array<int>^ minusArray;
		int rows;
		int cols;
	private: System::Windows::Forms::CheckBox^ checkBox1;
	private: System::Windows::Forms::CheckBox^ checkBox2;
	private: System::Windows::Forms::CheckBox^ checkBox3;

	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::TextBox^ textBox6;
	private: System::Windows::Forms::Button^ button7;
	private: System::Windows::Forms::Button^ button8;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::GroupBox^ groupBox3;
	private: System::Windows::Forms::GroupBox^ groupBox4;
	private: System::Windows::Forms::GroupBox^ groupBox5;
	private: System::Windows::Forms::GroupBox^ groupBox6;
	private: System::Windows::Forms::GroupBox^ groupBox7;
	private: System::Windows::Forms::GroupBox^ groupBox8;
	private: System::Windows::Forms::Button^ button9;


	private: System::Windows::Forms::TextBox^ textBox7;
		   //int cols;


#pragma region Windows Form Designer generated code
		   /// <summary>
		   /// Требуемый метод для поддержки конструктора — не изменяйте 
		   /// содержимое этого метода с помощью редактора кода.
		   /// </summary>
		   void InitializeComponent(void)
		   {
			   this->label1 = (gcnew System::Windows::Forms::Label());
			   this->label2 = (gcnew System::Windows::Forms::Label());
			   this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			   this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			   this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			   this->button1 = (gcnew System::Windows::Forms::Button());
			   this->button2 = (gcnew System::Windows::Forms::Button());
			   this->button3 = (gcnew System::Windows::Forms::Button());
			   this->button4 = (gcnew System::Windows::Forms::Button());
			   this->button5 = (gcnew System::Windows::Forms::Button());
			   this->checkBox1 = (gcnew System::Windows::Forms::CheckBox());
			   this->checkBox2 = (gcnew System::Windows::Forms::CheckBox());
			   this->checkBox3 = (gcnew System::Windows::Forms::CheckBox());
			   this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			   this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			   this->label5 = (gcnew System::Windows::Forms::Label());
			   this->label6 = (gcnew System::Windows::Forms::Label());
			   this->button6 = (gcnew System::Windows::Forms::Button());
			   this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			   this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			   this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			   this->button7 = (gcnew System::Windows::Forms::Button());
			   this->button8 = (gcnew System::Windows::Forms::Button());
			   this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			   this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			   this->groupBox3 = (gcnew System::Windows::Forms::GroupBox());
			   this->groupBox4 = (gcnew System::Windows::Forms::GroupBox());
			   this->groupBox7 = (gcnew System::Windows::Forms::GroupBox());
			   this->groupBox8 = (gcnew System::Windows::Forms::GroupBox());
			   this->groupBox5 = (gcnew System::Windows::Forms::GroupBox());
			   this->groupBox6 = (gcnew System::Windows::Forms::GroupBox());
			   this->button9 = (gcnew System::Windows::Forms::Button());
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			   this->groupBox1->SuspendLayout();
			   this->groupBox2->SuspendLayout();
			   this->groupBox3->SuspendLayout();
			   this->groupBox4->SuspendLayout();
			   this->groupBox7->SuspendLayout();
			   this->groupBox8->SuspendLayout();
			   this->groupBox5->SuspendLayout();
			   this->groupBox6->SuspendLayout();
			   this->SuspendLayout();
			   // 
			   // label1
			   // 
			   this->label1->AutoSize = true;
			   this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label1->Location = System::Drawing::Point(8, 19);
			   this->label1->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->label1->Name = L"label1";
			   this->label1->Size = System::Drawing::Size(108, 20);
			   this->label1->TabIndex = 0;
			   this->label1->Text = L"Кол-во строк";
			   // 
			   // label2
			   // 
			   this->label2->AutoSize = true;
			   this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label2->Location = System::Drawing::Point(12, 39);
			   this->label2->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->label2->Name = L"label2";
			   this->label2->Size = System::Drawing::Size(137, 20);
			   this->label2->TabIndex = 1;
			   this->label2->Text = L"Кол-во столбцов";
			   // 
			   // textBox1
			   // 
			   this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBox1->Location = System::Drawing::Point(165, 13);
			   this->textBox1->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->textBox1->Name = L"textBox1";
			   this->textBox1->Size = System::Drawing::Size(84, 26);
			   this->textBox1->TabIndex = 3;
			   // 
			   // textBox2
			   // 
			   this->textBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBox2->Location = System::Drawing::Point(165, 39);
			   this->textBox2->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->textBox2->Name = L"textBox2";
			   this->textBox2->Size = System::Drawing::Size(84, 26);
			   this->textBox2->TabIndex = 4;
			   // 
			   // dataGridView1
			   // 
			   this->dataGridView1->AllowUserToAddRows = false;
			   this->dataGridView1->AllowUserToDeleteRows = false;
			   this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			   this->dataGridView1->Location = System::Drawing::Point(319, 9);
			   this->dataGridView1->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->dataGridView1->Name = L"dataGridView1";
			   this->dataGridView1->RowHeadersWidth = 82;
			   this->dataGridView1->RowTemplate->Height = 33;
			   this->dataGridView1->Size = System::Drawing::Size(462, 178);
			   this->dataGridView1->TabIndex = 5;
			   this->dataGridView1->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &matrix::dataGridView1_CellContentClick);
			   // 
			   // button1
			   // 
			   this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button1->Location = System::Drawing::Point(8, 15);
			   this->button1->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->button1->Name = L"button1";
			   this->button1->Size = System::Drawing::Size(134, 52);
			   this->button1->TabIndex = 6;
			   this->button1->Text = L"Заполнить вручную";
			   this->button1->UseVisualStyleBackColor = true;
			   this->button1->Click += gcnew System::EventHandler(this, &matrix::button1_Click);
			   // 
			   // button2
			   // 
			   this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button2->Location = System::Drawing::Point(20, 15);
			   this->button2->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->button2->Name = L"button2";
			   this->button2->Size = System::Drawing::Size(131, 52);
			   this->button2->TabIndex = 7;
			   this->button2->Text = L"Заполнить случайными числами";
			   this->button2->UseVisualStyleBackColor = true;
			   this->button2->Click += gcnew System::EventHandler(this, &matrix::button2_Click);
			   // 
			   // button3
			   // 
			   this->button3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button3->Location = System::Drawing::Point(206, 15);
			   this->button3->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->button3->Name = L"button3";
			   this->button3->Size = System::Drawing::Size(131, 52);
			   this->button3->TabIndex = 8;
			   this->button3->Text = L"Прочитать матрицу из файла";
			   this->button3->UseVisualStyleBackColor = true;
			   this->button3->Click += gcnew System::EventHandler(this, &matrix::button3_Click);
			   // 
			   // button4
			   // 
			   this->button4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button4->Location = System::Drawing::Point(401, 15);
			   this->button4->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->button4->Name = L"button4";
			   this->button4->Size = System::Drawing::Size(131, 52);
			   this->button4->TabIndex = 9;
			   this->button4->Text = L"Записать матрицу в файл";
			   this->button4->UseVisualStyleBackColor = true;
			   this->button4->Click += gcnew System::EventHandler(this, &matrix::button4_Click);
			   // 
			   // button5
			   // 
			   this->button5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button5->Location = System::Drawing::Point(8, 86);
			   this->button5->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->button5->Name = L"button5";
			   this->button5->Size = System::Drawing::Size(134, 52);
			   this->button5->TabIndex = 10;
			   this->button5->Text = L"Перенести данные в массив";
			   this->button5->UseVisualStyleBackColor = true;
			   this->button5->Click += gcnew System::EventHandler(this, &matrix::button5_Click);
			   // 
			   // checkBox1
			   // 
			   this->checkBox1->AutoSize = true;
			   this->checkBox1->Location = System::Drawing::Point(22, 37);
			   this->checkBox1->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->checkBox1->Name = L"checkBox1";
			   this->checkBox1->Size = System::Drawing::Size(237, 17);
			   this->checkBox1->TabIndex = 11;
			   this->checkBox1->Text = L"Произведение положительных кратных 3";
			   this->checkBox1->UseVisualStyleBackColor = true;
			   // 
			   // checkBox2
			   // 
			   this->checkBox2->AutoSize = true;
			   this->checkBox2->Location = System::Drawing::Point(22, 66);
			   this->checkBox2->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->checkBox2->Name = L"checkBox2";
			   this->checkBox2->Size = System::Drawing::Size(392, 17);
			   this->checkBox2->TabIndex = 12;
			   this->checkBox2->Text = L"Кол-во отрицательных элементов, находящихся на побочной диагонали";
			   this->checkBox2->UseVisualStyleBackColor = true;
			   // 
			   // checkBox3
			   // 
			   this->checkBox3->AutoSize = true;
			   this->checkBox3->Location = System::Drawing::Point(22, 96);
			   this->checkBox3->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->checkBox3->Name = L"checkBox3";
			   this->checkBox3->Size = System::Drawing::Size(455, 17);
			   this->checkBox3->TabIndex = 13;
			   this->checkBox3->Text = L"Сформировать массив как сумму отрицательных чисел в каждом столбце матрицы";
			   this->checkBox3->UseVisualStyleBackColor = true;
			   // 
			   // textBox3
			   // 
			   this->textBox3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBox3->Location = System::Drawing::Point(42, 19);
			   this->textBox3->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->textBox3->Name = L"textBox3";
			   this->textBox3->Size = System::Drawing::Size(84, 26);
			   this->textBox3->TabIndex = 15;
			   // 
			   // textBox4
			   // 
			   this->textBox4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBox4->Location = System::Drawing::Point(165, 19);
			   this->textBox4->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->textBox4->Name = L"textBox4";
			   this->textBox4->Size = System::Drawing::Size(84, 26);
			   this->textBox4->TabIndex = 16;
			   // 
			   // label5
			   // 
			   this->label5->AutoSize = true;
			   this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label5->Location = System::Drawing::Point(8, 22);
			   this->label5->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->label5->Name = L"label5";
			   this->label5->Size = System::Drawing::Size(30, 20);
			   this->label5->TabIndex = 17;
			   this->label5->Text = L"От";
			   this->label5->Click += gcnew System::EventHandler(this, &matrix::label5_Click);
			   // 
			   // label6
			   // 
			   this->label6->AutoSize = true;
			   this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label6->Location = System::Drawing::Point(130, 22);
			   this->label6->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->label6->Name = L"label6";
			   this->label6->Size = System::Drawing::Size(30, 20);
			   this->label6->TabIndex = 18;
			   this->label6->Text = L"До";
			   // 
			   // button6
			   // 
			   this->button6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button6->Location = System::Drawing::Point(30, 31);
			   this->button6->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->button6->Name = L"button6";
			   this->button6->Size = System::Drawing::Size(131, 51);
			   this->button6->TabIndex = 19;
			   this->button6->Text = L"Вычислить";
			   this->button6->UseVisualStyleBackColor = true;
			   this->button6->Click += gcnew System::EventHandler(this, &matrix::button6_Click);
			   // 
			   // textBox5
			   // 
			   this->textBox5->Location = System::Drawing::Point(490, 34);
			   this->textBox5->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->textBox5->Name = L"textBox5";
			   this->textBox5->ReadOnly = true;
			   this->textBox5->Size = System::Drawing::Size(226, 20);
			   this->textBox5->TabIndex = 20;
			   // 
			   // textBox6
			   // 
			   this->textBox6->Location = System::Drawing::Point(490, 63);
			   this->textBox6->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->textBox6->Name = L"textBox6";
			   this->textBox6->ReadOnly = true;
			   this->textBox6->Size = System::Drawing::Size(226, 20);
			   this->textBox6->TabIndex = 21;
			   // 
			   // textBox7
			   // 
			   this->textBox7->Location = System::Drawing::Point(490, 93);
			   this->textBox7->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->textBox7->Name = L"textBox7";
			   this->textBox7->ReadOnly = true;
			   this->textBox7->Size = System::Drawing::Size(226, 20);
			   this->textBox7->TabIndex = 22;
			   // 
			   // button7
			   // 
			   this->button7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button7->Location = System::Drawing::Point(390, 31);
			   this->button7->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->button7->Name = L"button7";
			   this->button7->Size = System::Drawing::Size(131, 51);
			   this->button7->TabIndex = 23;
			   this->button7->Text = L"Очистить";
			   this->button7->UseVisualStyleBackColor = true;
			   this->button7->Click += gcnew System::EventHandler(this, &matrix::button7_Click);
			   // 
			   // button8
			   // 
			   this->button8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button8->Location = System::Drawing::Point(585, 31);
			   this->button8->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->button8->Name = L"button8";
			   this->button8->Size = System::Drawing::Size(131, 51);
			   this->button8->TabIndex = 24;
			   this->button8->Text = L"Выход";
			   this->button8->UseVisualStyleBackColor = true;
			   this->button8->Click += gcnew System::EventHandler(this, &matrix::button8_Click);
			   // 
			   // groupBox1
			   // 
			   this->groupBox1->Controls->Add(this->groupBox2);
			   this->groupBox1->Controls->Add(this->groupBox3);
			   this->groupBox1->Location = System::Drawing::Point(24, 9);
			   this->groupBox1->Margin = System::Windows::Forms::Padding(6);
			   this->groupBox1->Name = L"groupBox1";
			   this->groupBox1->Padding = System::Windows::Forms::Padding(6);
			   this->groupBox1->Size = System::Drawing::Size(287, 178);
			   this->groupBox1->TabIndex = 25;
			   this->groupBox1->TabStop = false;
			   this->groupBox1->Text = L"Размеры матрицы";
			   // 
			   // groupBox2
			   // 
			   this->groupBox2->Controls->Add(this->label5);
			   this->groupBox2->Controls->Add(this->textBox4);
			   this->groupBox2->Controls->Add(this->label6);
			   this->groupBox2->Controls->Add(this->textBox3);
			   this->groupBox2->Location = System::Drawing::Point(12, 113);
			   this->groupBox2->Margin = System::Windows::Forms::Padding(6);
			   this->groupBox2->Name = L"groupBox2";
			   this->groupBox2->Padding = System::Windows::Forms::Padding(6);
			   this->groupBox2->Size = System::Drawing::Size(263, 56);
			   this->groupBox2->TabIndex = 19;
			   this->groupBox2->TabStop = false;
			   this->groupBox2->Text = L"Диапазон заполнения матрицы";
			   this->groupBox2->Enter += gcnew System::EventHandler(this, &matrix::groupBox2_Enter);
			   // 
			   // groupBox3
			   // 
			   this->groupBox3->Controls->Add(this->textBox1);
			   this->groupBox3->Controls->Add(this->label1);
			   this->groupBox3->Controls->Add(this->label2);
			   this->groupBox3->Controls->Add(this->textBox2);
			   this->groupBox3->Location = System::Drawing::Point(12, 25);
			   this->groupBox3->Margin = System::Windows::Forms::Padding(6);
			   this->groupBox3->Name = L"groupBox3";
			   this->groupBox3->Padding = System::Windows::Forms::Padding(6);
			   this->groupBox3->Size = System::Drawing::Size(263, 76);
			   this->groupBox3->TabIndex = 20;
			   this->groupBox3->TabStop = false;
			   this->groupBox3->Text = L"Размеры";
			   // 
			   // groupBox4
			   // 
			   this->groupBox4->Controls->Add(this->groupBox7);
			   this->groupBox4->Controls->Add(this->groupBox8);
			   this->groupBox4->Location = System::Drawing::Point(24, 195);
			   this->groupBox4->Margin = System::Windows::Forms::Padding(6);
			   this->groupBox4->Name = L"groupBox4";
			   this->groupBox4->Padding = System::Windows::Forms::Padding(6);
			   this->groupBox4->Size = System::Drawing::Size(757, 170);
			   this->groupBox4->TabIndex = 26;
			   this->groupBox4->TabStop = false;
			   this->groupBox4->Text = L"Изменения матрицы";
			   // 
			   // groupBox7
			   // 
			   this->groupBox7->Controls->Add(this->button5);
			   this->groupBox7->Controls->Add(this->button1);
			   this->groupBox7->Location = System::Drawing::Point(22, 19);
			   this->groupBox7->Margin = System::Windows::Forms::Padding(6);
			   this->groupBox7->Name = L"groupBox7";
			   this->groupBox7->Padding = System::Windows::Forms::Padding(6);
			   this->groupBox7->Size = System::Drawing::Size(150, 144);
			   this->groupBox7->TabIndex = 11;
			   this->groupBox7->TabStop = false;
			   // 
			   // groupBox8
			   // 
			   this->groupBox8->Controls->Add(this->button4);
			   this->groupBox8->Controls->Add(this->button3);
			   this->groupBox8->Controls->Add(this->button2);
			   this->groupBox8->Location = System::Drawing::Point(184, 19);
			   this->groupBox8->Margin = System::Windows::Forms::Padding(6);
			   this->groupBox8->Name = L"groupBox8";
			   this->groupBox8->Padding = System::Windows::Forms::Padding(6);
			   this->groupBox8->Size = System::Drawing::Size(556, 144);
			   this->groupBox8->TabIndex = 12;
			   this->groupBox8->TabStop = false;
			   // 
			   // groupBox5
			   // 
			   this->groupBox5->Controls->Add(this->checkBox3);
			   this->groupBox5->Controls->Add(this->checkBox2);
			   this->groupBox5->Controls->Add(this->textBox7);
			   this->groupBox5->Controls->Add(this->checkBox1);
			   this->groupBox5->Controls->Add(this->textBox6);
			   this->groupBox5->Controls->Add(this->textBox5);
			   this->groupBox5->Location = System::Drawing::Point(24, 377);
			   this->groupBox5->Margin = System::Windows::Forms::Padding(6);
			   this->groupBox5->Name = L"groupBox5";
			   this->groupBox5->Padding = System::Windows::Forms::Padding(6);
			   this->groupBox5->Size = System::Drawing::Size(757, 129);
			   this->groupBox5->TabIndex = 27;
			   this->groupBox5->TabStop = false;
			   this->groupBox5->Text = L"Результаты";
			   // 
			   // groupBox6
			   // 
			   this->groupBox6->Controls->Add(this->button9);
			   this->groupBox6->Controls->Add(this->button8);
			   this->groupBox6->Controls->Add(this->button6);
			   this->groupBox6->Controls->Add(this->button7);
			   this->groupBox6->Location = System::Drawing::Point(24, 518);
			   this->groupBox6->Margin = System::Windows::Forms::Padding(6);
			   this->groupBox6->Name = L"groupBox6";
			   this->groupBox6->Padding = System::Windows::Forms::Padding(6);
			   this->groupBox6->Size = System::Drawing::Size(757, 113);
			   this->groupBox6->TabIndex = 28;
			   this->groupBox6->TabStop = false;
			   // 
			   // button9
			   // 
			   this->button9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button9->Location = System::Drawing::Point(214, 31);
			   this->button9->Margin = System::Windows::Forms::Padding(6);
			   this->button9->Name = L"button9";
			   this->button9->Size = System::Drawing::Size(131, 51);
			   this->button9->TabIndex = 25;
			   this->button9->Text = L"Записать массив в файл";
			   this->button9->UseVisualStyleBackColor = true;
			   this->button9->Click += gcnew System::EventHandler(this, &matrix::button9_Click);
			   // 
			   // matrix
			   // 
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::None;
			   this->AutoSize = true;
			   this->ClientSize = System::Drawing::Size(796, 643);
			   this->Controls->Add(this->dataGridView1);
			   this->Controls->Add(this->groupBox1);
			   this->Controls->Add(this->groupBox4);
			   this->Controls->Add(this->groupBox5);
			   this->Controls->Add(this->groupBox6);
			   this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F));
			   this->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			   this->Name = L"matrix";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Работа с многомерным массивом";
			   this->Load += gcnew System::EventHandler(this, &matrix::matrix_Load);
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			   this->groupBox1->ResumeLayout(false);
			   this->groupBox2->ResumeLayout(false);
			   this->groupBox2->PerformLayout();
			   this->groupBox3->ResumeLayout(false);
			   this->groupBox3->PerformLayout();
			   this->groupBox4->ResumeLayout(false);
			   this->groupBox7->ResumeLayout(false);
			   this->groupBox8->ResumeLayout(false);
			   this->groupBox5->ResumeLayout(false);
			   this->groupBox5->PerformLayout();
			   this->groupBox6->ResumeLayout(false);
			   this->ResumeLayout(false);

		   }
#pragma endregion
		   void trycatch()
		   {
			   try
			   {
				   rows = Int32::Parse(textBox1->Text);
				   cols = Int32::Parse(textBox2->Text);
			   }
			   catch (...)
			   {
				   MessageBox::Show("Введите корректные числа");
				   return;
			   }

		   }

		   int multiplication(array<int, 2>^ array, int rows, int cols)
		   {
			   int res = 1;

			   for (int i = 0; i < rows; i++)
			   {
				   for (int j = 0; j < cols; j++)
				   {
					   if (array[i, j] % 3 == 0 && array[i, j] > 0)
					   {
						   res *= array[i, j];
					   }
				   }
			   }
			   if (res % 3 == 0)
			   {
				   return res;
			   }
			   else
			   {
				   return -1;
			   }
		   }

		   int secondaryDiagonal(array<int, 2>^ array, int rows, int cols)
		   {
			   int sum = 0;
			   for (int i = 0; i < rows; i++) {
				   //int element = dataArray[i, cols - 1 - i]; // Элемент на побочной диагонали
				   if (dataArray[i, cols - 1 - i] < 0) {
					   sum += 1;
				   }
			   }
			   return sum;
		   }

		   void negative()
		   {
			   for (int i = 0; i < cols; i++)
			   {
				   for (int j = 0; j < rows; j++)
				   {
					   if (dataArray[j, i] < 0)
						   minusArray[i] += dataArray[j, i];
				   }
			   }
		   }

		   void clearGrid()
		   {
			   /*for (int i = 0; i < dataGridView1->RowCount; i++)
			   {
				   for (int j = 0; j < dataGridView1->ColumnCount; j++)
				   {
					   dataGridView1->Rows[i]->Cells[j]->Value = nullptr;
				   }
			   }*/

			   dataGridView1->DataSource = nullptr; // Убираем привязку
			   dataGridView1->Rows->Clear();        // Удаляем строки
			   dataGridView1->Columns->Clear();
		   }

		   void clearOutputTextBox()
		   {
			   
			   textBox5->Clear();
			   textBox6->Clear();
			   textBox7->Clear();
		   }

		   void clearInputTextBox()
		   {
			   textBox1->Clear();
			   textBox2->Clear();
			   textBox3->Clear();
			   textBox4->Clear();
		   }

		   void clearAllTextBox()
		   {
			   clearOutputTextBox();
			   clearInputTextBox();
		   }




	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		clearGrid();
		//trycatch();
		try
		{
			rows = Int32::Parse(textBox1->Text);
			cols = Int32::Parse(textBox2->Text);

			// Создаем массив
			dataArray = gcnew array<int, 2>(rows, cols);

			// Настраиваем DataGridView
			dataGridView1->RowCount = rows;
			dataGridView1->ColumnCount = cols;

			for (int i = 0; i < cols; i++)
			{
				dataGridView1->Columns[i]->HeaderText = "Столбец " + (i + 1).ToString();
			}

			for (int i = 0; i < rows; i++)
			{
				dataGridView1->Rows[i]->HeaderCell->Value = "Строка " + (i + 1).ToString();
			}

			MessageBox::Show("Теперь вручную заполните таблицу, затем нажмите 'Сохранить в массив'");
		}
		catch (...)
		{
			MessageBox::Show("Введите корректные числа");
			return;
		}

		



	}
	private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
		for (int i = 0; i < rows; i++)
		{
			for (int j = 0; j < cols; j++)
			{
				try
				{
					dataArray[i, j] = Int32::Parse(dataGridView1->Rows[i]->Cells[j]->Value->ToString());
				}
				catch (...)
				{
					MessageBox::Show("Ошибка в ячейке [" + i + "," + j + "]. Введите число.");
					return;
				}
			}
		}
		MessageBox::Show("Данные успешно сохранены в массив!");

	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		clearGrid();

		trycatch();

		//int n = Convert::ToInt32(textBox1->Text);


		try
		{
			int min = Convert::ToInt32(textBox3->Text);
			int max = Convert::ToInt32(textBox4->Text);

			if (min >= max)
			{
				MessageBox::Show("Минимальное значение должно быть меньше максимального");
				return;
			}

			dataArray = gcnew array<int, 2>(rows, cols);

			// Настраиваем DataGridView
			dataGridView1->RowCount = rows;
			dataGridView1->ColumnCount = cols;

			//Random^ rnd = gcnew Random();

			for (int i = 0; i < rows; i++)
			{
				for (int j = 0; j < cols; j++)
				{
					//int value = rnd->Next(min, max); // от 0 до 100 включительно
					int value = rand() % (max - min + 1) + min;
					dataGridView1->Rows[i]->Cells[j]->Value = value;
					dataArray[i, j] = value; // Запоминаем значение в массиве
				}
			}
		}
		catch (FormatException^ ex)
		{
			MessageBox::Show("Пожалуйста, введите корректные числа. Ошибка: " + ex->Message);
		}
		catch (...)
		{
			MessageBox::Show("Произошла неизвестная ошибка. Попробуйте снова.");
		}



	}
	private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
	}
	private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
		clearOutputTextBox();
		if (checkBox1->Checked)
		{
			int mult = multiplication(dataArray, rows, cols);
			if (mult != -1)
			{
				std::string stdStr = std::to_string(mult);
				System::String^ str = msclr::interop::marshal_as<System::String^>(stdStr);


				textBox5->Text = str;
			}
			else
			{
				MessageBox::Show("Не найдено.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}

		if (checkBox2->Checked)
		{
			if (rows == cols)
			{
				int sum = secondaryDiagonal(dataArray, rows, cols);
				std::string stdStr = std::to_string(sum);
				System::String^ str = msclr::interop::marshal_as<System::String^>(stdStr);

				textBox6->Text = str;
			}
			else
			{
				MessageBox::Show("Побочная диагональ считается только для квадратной матрицы.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}



		if (checkBox3->Checked)
		{
			minusArray = gcnew array<int>(cols);

			negative();
			

			String^ resultString = "";

			for (int i = 0; i < cols; i++)
			{
				resultString += minusArray[i].ToString() + " ";
			}

			textBox7->Text = resultString;
		}



	}
	private: System::Void button9_Click(System::Object^ sender, System::EventArgs^ e) {

		if (minusArray == nullptr || minusArray->Length == 0) {
			MessageBox::Show("Массив пуст. Сначала введите или сгенерируйте данные.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		try {
			// Открываем файл  на запись
			std::ofstream outFile("data3.txt");

			if (!outFile.is_open())
			{
				MessageBox::Show("Не удалось открыть файл для записи.",
					"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			// Записываем элементы массива разделяя пробелами
			for (int i = 0; i < minusArray->Length; ++i)
			{
				outFile << minusArray[i];
				if (i < minusArray->Length - 1) outFile << " ";
			}

			outFile.close(); // Закрываем файл

			MessageBox::Show("Данные успешно записаны в файл.", "Успех", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
		catch (const std::exception& e) {
			MessageBox::Show("Ошибка при записи в файл: " + gcnew String(e.what()), "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}

	}
	private: System::Void matrix_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {

		clearGrid();



		const std::string filename = "data2.txt";
		std::ifstream checkFile(filename);

		// Если файл не существует, создаём его и записываем примерные данные
		if (!checkFile.is_open())
		{
			std::ofstream createFile(filename);
			if (createFile.is_open())
			{
				createFile << "1 2 3\n4 5 6\n7 8 9\n";
				createFile.close();
			}
			else
			{
				MessageBox::Show("Не удалось создать файл.");
				return;
			}
		}
		else
		{
			checkFile.close();
		}

		// Повторно открываем файл для чтения
		std::ifstream file(filename);
		if (!file.is_open())
		{
			MessageBox::Show("Не удалось открыть файл", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		const int maxRows = 100;
		const int maxCols = 100;
		int tempMatrix[maxRows][maxCols];
		int rowCount = 0;
		int maxColCount = 0;

		

		std::string line;
		while (std::getline(file, line) && rowCount < maxRows)
		{
			std::istringstream iss(line);
			int colCount = 0;
			while (colCount < maxCols && iss >> tempMatrix[rowCount][colCount])
			{
				colCount++;
			}
			if (colCount > maxColCount)
				maxColCount = colCount;

			rowCount++;
		}
		file.close();

		// Копируем данные в управляемый массив для DataGridView и вывода
		dataArray = gcnew array<int, 2>(rowCount, maxColCount);
		rows = rowCount;
		cols = maxColCount;

		int min = dataArray[0, 0];
		int max = dataArray[0, 0];

		for (int i = 0; i < rowCount; i++)
		{
			for (int j = 0; j < maxColCount; j++)
			{
				dataArray[i, j] = tempMatrix[i][j];
				if (dataArray[i, j] < min)
				{
					min = dataArray[i, j];
				}
				if (dataArray[i, j] > max)
				{
					max = dataArray[i, j];
				}
			}
		}

		// Формируем строку для вывода в textBox1
		std::string output;
		for (int i = 0; i < rowCount; i++)
		{
			for (int j = 0; j < maxColCount; j++)
			{
				output += std::to_string(dataArray[i, j]) + " ";
			}
			output += "\n";
		}

		if (!output.empty() && output.back() == '\n')
			output.pop_back();

		// Отображение данных в DataGridView
		DataTable^ dataTable = gcnew DataTable();
		for (int j = 0; j < maxColCount; j++)
		{
			dataTable->Columns->Add(" " + (j + 1));
		}

		for (int i = 0; i < rowCount; i++)
		{
			DataRow^ row = dataTable->NewRow();
			for (int j = 0; j < maxColCount; j++)
			{
				row[j] = dataArray[i, j];
			}
			dataTable->Rows->Add(row);
		}

		dataGridView1->DataSource = dataTable;
		//textBox1->Text = gcnew String(output.c_str());
		textBox1->Text = msclr::interop::marshal_as<String^>(std::to_string(rowCount));
		textBox2->Text = msclr::interop::marshal_as<String^>(std::to_string(maxColCount));

		textBox3->Text = msclr::interop::marshal_as<String^>(std::to_string(min));
		textBox4->Text = msclr::interop::marshal_as<String^>(std::to_string(max));

	}
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
	if (dataArray == nullptr || dataArray->GetLength(0) == 0 || dataArray->GetLength(1) == 0) {
		MessageBox::Show("Массив пуст. Сначала введите или сгенерируйте данные.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		return;
	}

	try {
		// Открываем файл на запись
		std::ofstream outFile("data2.txt");

		if (!outFile.is_open()) {
			MessageBox::Show("Не удалось открыть файл для записи.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		// Получаем размеры массива
		int rows = dataArray->GetLength(0);
		int cols = dataArray->GetLength(1);

		// Записываем элементы массива построчно
		for (int i = 0; i < rows; ++i)
		{
			for (int j = 0; j < cols; ++j)
			{
				outFile << dataArray[i, j];
				if (j < cols - 1) outFile << " ";
			}
			outFile << "\n";
		}

		outFile.close(); // Закрываем файл

		MessageBox::Show("Данные успешно записаны в файл.", "Успех", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
	catch (const std::exception& e) {
		MessageBox::Show("Ошибка при записи в файл: " + gcnew String(e.what()), "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}


}
private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e) {
	clearAllTextBox();
	clearGrid();

}
private: System::Void button8_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
}
private: System::Void groupBox2_Enter(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
}


private: System::Void label5_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}
