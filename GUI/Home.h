#pragma once

namespace GUI {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

    using namespace ModelRobots;

	/// <summary>
	/// Resumen de MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Button^ button2;


	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;



    private: System::Windows::Forms::Label^ label4;
    private: System::Windows::Forms::TextBox^ textBox3;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ id;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ nombre;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ Valor;






	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->button1 = (gcnew System::Windows::Forms::Button());
            this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->textBox1 = (gcnew System::Windows::Forms::TextBox());
            this->textBox2 = (gcnew System::Windows::Forms::TextBox());
            this->button2 = (gcnew System::Windows::Forms::Button());
            this->button3 = (gcnew System::Windows::Forms::Button());
            this->button4 = (gcnew System::Windows::Forms::Button());
            this->label4 = (gcnew System::Windows::Forms::Label());
            this->textBox3 = (gcnew System::Windows::Forms::TextBox());
            this->id = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->nombre = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->Valor = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
            this->SuspendLayout();
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label1->Location = System::Drawing::Point(29, 19);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(217, 20);
            this->label1->TabIndex = 0;
            this->label1->Text = L"Gestión de Brazos Robóticos";
            // 
            // button1
            // 
            this->button1->Location = System::Drawing::Point(340, 19);
            this->button1->Name = L"button1";
            this->button1->Size = System::Drawing::Size(87, 42);
            this->button1->TabIndex = 1;
            this->button1->Text = L"Agregar";
            this->button1->UseVisualStyleBackColor = true;
            this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
            // 
            // dataGridView1
            // 
            this->dataGridView1->AllowUserToAddRows = false;
            this->dataGridView1->AllowUserToDeleteRows = false;
            this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
            this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(3) {
                this->id, this->nombre,
                    this->Valor
            });
            this->dataGridView1->Location = System::Drawing::Point(32, 150);
            this->dataGridView1->Name = L"dataGridView1";
            this->dataGridView1->RowHeadersVisible = false;
            this->dataGridView1->Size = System::Drawing::Size(512, 224);
            this->dataGridView1->TabIndex = 2;
            this->dataGridView1->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &MyForm::dataGridView1_CellContentClick);
            // 
            // label2
            // 
            this->label2->AutoSize = true;
            this->label2->Location = System::Drawing::Point(37, 56);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(18, 13);
            this->label2->TabIndex = 3;
            this->label2->Text = L"ID";
            this->label2->Click += gcnew System::EventHandler(this, &MyForm::label2_Click);
            // 
            // label3
            // 
            this->label3->AutoSize = true;
            this->label3->Location = System::Drawing::Point(37, 91);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(44, 13);
            this->label3->TabIndex = 4;
            this->label3->Text = L"Nombre";
            // 
            // textBox1
            // 
            this->textBox1->Location = System::Drawing::Point(87, 56);
            this->textBox1->Name = L"textBox1";
            this->textBox1->Size = System::Drawing::Size(213, 20);
            this->textBox1->TabIndex = 5;
            // 
            // textBox2
            // 
            this->textBox2->Location = System::Drawing::Point(87, 91);
            this->textBox2->Name = L"textBox2";
            this->textBox2->Size = System::Drawing::Size(213, 20);
            this->textBox2->TabIndex = 6;
            // 
            // button2
            // 
            this->button2->Location = System::Drawing::Point(340, 69);
            this->button2->Name = L"button2";
            this->button2->Size = System::Drawing::Size(87, 42);
            this->button2->TabIndex = 7;
            this->button2->Text = L"Editar";
            this->button2->UseVisualStyleBackColor = true;
            // 
            // button3
            // 
            this->button3->Location = System::Drawing::Point(433, 19);
            this->button3->Name = L"button3";
            this->button3->Size = System::Drawing::Size(87, 42);
            this->button3->TabIndex = 8;
            this->button3->Text = L"Eliminar";
            this->button3->UseVisualStyleBackColor = true;
            // 
            // button4
            // 
            this->button4->Location = System::Drawing::Point(433, 69);
            this->button4->Name = L"button4";
            this->button4->Size = System::Drawing::Size(87, 42);
            this->button4->TabIndex = 9;
            this->button4->Text = L"Consultar";
            this->button4->UseVisualStyleBackColor = true;
            // 
            // label4
            // 
            this->label4->AutoSize = true;
            this->label4->Location = System::Drawing::Point(37, 124);
            this->label4->Name = L"label4";
            this->label4->Size = System::Drawing::Size(31, 13);
            this->label4->TabIndex = 10;
            this->label4->Text = L"Valor";
            // 
            // textBox3
            // 
            this->textBox3->Location = System::Drawing::Point(87, 121);
            this->textBox3->Name = L"textBox3";
            this->textBox3->Size = System::Drawing::Size(213, 20);
            this->textBox3->TabIndex = 11;
            // 
            // id
            // 
            this->id->HeaderText = L"ID";
            this->id->Name = L"id";
            this->id->Width = 50;
            // 
            // nombre
            // 
            this->nombre->HeaderText = L"Nombre";
            this->nombre->Name = L"nombre";
            this->nombre->Width = 200;
            // 
            // Valor
            // 
            this->Valor->HeaderText = L"Valor";
            this->Valor->Name = L"Valor";
            // 
            // MyForm
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(570, 386);
            this->Controls->Add(this->textBox3);
            this->Controls->Add(this->label4);
            this->Controls->Add(this->button4);
            this->Controls->Add(this->button3);
            this->Controls->Add(this->button2);
            this->Controls->Add(this->textBox2);
            this->Controls->Add(this->textBox1);
            this->Controls->Add(this->label3);
            this->Controls->Add(this->label2);
            this->Controls->Add(this->dataGridView1);
            this->Controls->Add(this->button1);
            this->Controls->Add(this->label1);
            this->Name = L"MyForm";
            this->Text = L"Home";
            this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion
	private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
	}
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {

    ///Agregamos un buevo robot:

    int id = Convert::ToInt32(textBox1->Text);
    String^ nombre = textBox2->Text;
    double valor = Convert::ToDouble(textBox3->Text);


    //dataGridView1->Rows->Clear();



    dataGridView1->Rows->Add(" " + id, nombre, "" + valor);







}
};
}
