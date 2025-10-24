#pragma once
#include "GestorFiguras.h"
namespace AnimacionesFigura {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmFiguras
	/// </summary>
	public ref class FrmFiguras : public System::Windows::Forms::Form
	{
	public:
		FrmFiguras(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//
			gestor = new GestorFiguras(); //Crear el objeto gestor de figuras
			g = pnlFigura->CreateGraphics(); //Crear el objeto grafico para dibujar en el panel
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~FrmFiguras()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ btnMover;

	private: System::Windows::Forms::Button^ btnDibujar;


	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::GroupBox^ groupBox3;
	private: System::Windows::Forms::Panel^ pnlFigura;


	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ txtRadio;
	private: System::Windows::Forms::Label^ lblAreaCirculo;
	private: System::Windows::Forms::Label^ lblAreaCuadrado;




	private: System::Windows::Forms::TextBox^ txtLado2;

	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ txtLado1;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::ComponentModel::IContainer^ components;

	protected:

	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>


		
		GestorFiguras* gestor; //Objeto gestor de figuras => objeto nativo
	private: System::Windows::Forms::Timer^ timerMovimiento;
	private: System::Windows::Forms::ComboBox^ cboFigura;
	private: System::Windows::Forms::Timer^ timer1;
		   Graphics^ g;//Objeto grafico para dibujar en el panel => objeto administrado

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->cboFigura = (gcnew System::Windows::Forms::ComboBox());
			this->btnMover = (gcnew System::Windows::Forms::Button());
			this->btnDibujar = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->lblAreaCirculo = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->txtRadio = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->groupBox3 = (gcnew System::Windows::Forms::GroupBox());
			this->lblAreaCuadrado = (gcnew System::Windows::Forms::Label());
			this->txtLado2 = (gcnew System::Windows::Forms::TextBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->txtLado1 = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->pnlFigura = (gcnew System::Windows::Forms::Panel());
			this->timerMovimiento = (gcnew System::Windows::Forms::Timer(this->components));
			this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
			this->groupBox1->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->groupBox3->SuspendLayout();
			this->SuspendLayout();
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->cboFigura);
			this->groupBox1->Controls->Add(this->btnMover);
			this->groupBox1->Controls->Add(this->btnDibujar);
			this->groupBox1->Controls->Add(this->label1);
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->groupBox1->Location = System::Drawing::Point(28, 23);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(1085, 146);
			this->groupBox1->TabIndex = 0;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Seleccionar Figuras";
			this->groupBox1->Enter += gcnew System::EventHandler(this, &FrmFiguras::groupBox1_Enter);
			// 
			// cboFigura
			// 
			this->cboFigura->FormattingEnabled = true;
			this->cboFigura->Items->AddRange(gcnew cli::array< System::Object^  >(2) { L"Circulo", L"Cuadrado" });
			this->cboFigura->Location = System::Drawing::Point(163, 65);
			this->cboFigura->Name = L"cboFigura";
			this->cboFigura->Size = System::Drawing::Size(156, 33);
			this->cboFigura->TabIndex = 4;
			// 
			// btnMover
			// 
			this->btnMover->Location = System::Drawing::Point(575, 100);
			this->btnMover->Name = L"btnMover";
			this->btnMover->Size = System::Drawing::Size(495, 46);
			this->btnMover->TabIndex = 3;
			this->btnMover->Text = L"Mover";
			this->btnMover->UseVisualStyleBackColor = true;
			this->btnMover->Click += gcnew System::EventHandler(this, &FrmFiguras::btnMover_Click);
			// 
			// btnDibujar
			// 
			this->btnDibujar->Location = System::Drawing::Point(575, 29);
			this->btnDibujar->Name = L"btnDibujar";
			this->btnDibujar->Size = System::Drawing::Size(495, 46);
			this->btnDibujar->TabIndex = 2;
			this->btnDibujar->Text = L"Dibujar";
			this->btnDibujar->UseVisualStyleBackColor = true;
			this->btnDibujar->Click += gcnew System::EventHandler(this, &FrmFiguras::btnDibujar_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(77, 68);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(80, 25);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Figura:";
			this->label1->Click += gcnew System::EventHandler(this, &FrmFiguras::label1_Click);
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->lblAreaCirculo);
			this->groupBox2->Controls->Add(this->label3);
			this->groupBox2->Controls->Add(this->txtRadio);
			this->groupBox2->Controls->Add(this->label2);
			this->groupBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->groupBox2->Location = System::Drawing::Point(28, 194);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(302, 166);
			this->groupBox2->TabIndex = 1;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Circulo";
			// 
			// lblAreaCirculo
			// 
			this->lblAreaCirculo->AutoSize = true;
			this->lblAreaCirculo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblAreaCirculo->Location = System::Drawing::Point(90, 97);
			this->lblAreaCirculo->Name = L"lblAreaCirculo";
			this->lblAreaCirculo->Size = System::Drawing::Size(19, 25);
			this->lblAreaCirculo->TabIndex = 6;
			this->lblAreaCirculo->Text = L"-";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(19, 97);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(65, 25);
			this->label3->TabIndex = 5;
			this->label3->Text = L"Area:";
			this->label3->Click += gcnew System::EventHandler(this, &FrmFiguras::label3_Click);
			// 
			// txtRadio
			// 
			this->txtRadio->Location = System::Drawing::Point(95, 44);
			this->txtRadio->Name = L"txtRadio";
			this->txtRadio->Size = System::Drawing::Size(115, 30);
			this->txtRadio->TabIndex = 4;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(15, 44);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(74, 25);
			this->label2->TabIndex = 4;
			this->label2->Text = L"Radio:";
			this->label2->Click += gcnew System::EventHandler(this, &FrmFiguras::label2_Click);
			// 
			// groupBox3
			// 
			this->groupBox3->Controls->Add(this->lblAreaCuadrado);
			this->groupBox3->Controls->Add(this->txtLado2);
			this->groupBox3->Controls->Add(this->label8);
			this->groupBox3->Controls->Add(this->txtLado1);
			this->groupBox3->Controls->Add(this->label6);
			this->groupBox3->Controls->Add(this->label5);
			this->groupBox3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->groupBox3->Location = System::Drawing::Point(28, 398);
			this->groupBox3->Name = L"groupBox3";
			this->groupBox3->Size = System::Drawing::Size(302, 233);
			this->groupBox3->TabIndex = 2;
			this->groupBox3->TabStop = false;
			this->groupBox3->Text = L"Cuadrado";
			// 
			// lblAreaCuadrado
			// 
			this->lblAreaCuadrado->AutoSize = true;
			this->lblAreaCuadrado->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblAreaCuadrado->Location = System::Drawing::Point(90, 143);
			this->lblAreaCuadrado->Name = L"lblAreaCuadrado";
			this->lblAreaCuadrado->Size = System::Drawing::Size(19, 25);
			this->lblAreaCuadrado->TabIndex = 8;
			this->lblAreaCuadrado->Text = L"-";
			// 
			// txtLado2
			// 
			this->txtLado2->Location = System::Drawing::Point(110, 101);
			this->txtLado2->Name = L"txtLado2";
			this->txtLado2->Size = System::Drawing::Size(115, 30);
			this->txtLado2->TabIndex = 9;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(19, 143);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(65, 25);
			this->label8->TabIndex = 7;
			this->label8->Text = L"Area:";
			// 
			// txtLado1
			// 
			this->txtLado1->Location = System::Drawing::Point(110, 46);
			this->txtLado1->Name = L"txtLado1";
			this->txtLado1->Size = System::Drawing::Size(115, 30);
			this->txtLado1->TabIndex = 7;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(19, 101);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(85, 25);
			this->label6->TabIndex = 8;
			this->label6->Text = L"Lado 2:";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(19, 49);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(85, 25);
			this->label5->TabIndex = 7;
			this->label5->Text = L"Lado 1:";
			// 
			// pnlFigura
			// 
			this->pnlFigura->Location = System::Drawing::Point(379, 204);
			this->pnlFigura->Name = L"pnlFigura";
			this->pnlFigura->Size = System::Drawing::Size(734, 427);
			this->pnlFigura->TabIndex = 3;
			this->pnlFigura->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &FrmFiguras::panel1_Paint);
			// 
			// timerMovimiento
			// 
			this->timerMovimiento->Tick += gcnew System::EventHandler(this, &FrmFiguras::timerMovimiento_Tick);
			// 
			// FrmFiguras
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1162, 665);
			this->Controls->Add(this->pnlFigura);
			this->Controls->Add(this->groupBox3);
			this->Controls->Add(this->groupBox2);
			this->Controls->Add(this->groupBox1);
			this->Name = L"FrmFiguras";
			this->Text = L"FrmFiguras";
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->groupBox3->ResumeLayout(false);
			this->groupBox3->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void groupBox1_Enter(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
}

private: System::Void btnDibujar_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ tipoFigura = cboFigura->Text; //Text => obtener el texto del TextBox
	if (tipoFigura == "Circulo") {
		double radio = Convert::ToDouble(txtRadio->Text); //Convertir el texto a double
		
		//otra alternativa: double radio = Double::Parse(txtRadio->Text); 
		int x = rand() % (pnlFigura->Width - (int)(radio * 2)); //Generar una posicion x aleatoria dentro del panel
		int y = rand() % (pnlFigura->Height - (int)(radio * 2)); //Generar una posicion x aleatoria dentro del panel

		Figura* circulo = new Circulo(x, y, radio); //Crear el objeto circulo

		gestor->agregarFigura(circulo);
		lblAreaCirculo->Text = Convert::ToString(circulo->area()); //Mostrar el area del circulo en el label
	}
	else if (tipoFigura == "Cuadrado") {
		//recuperar los lados
		int lado1 = Convert::ToInt32(txtLado1->Text);
		int lado2 = Convert::ToInt32(txtLado2->Text);

		int x = rand() % (pnlFigura->Width - lado1); //Generar una posicion x aleatoria dentro del panel
		int y = rand() % (pnlFigura->Height - lado2); //Generar una posicion y aleatoria dentro del panel

		Figura* rectangulo = new Rectangulo(x, y, lado1, lado2); //Crear el objeto rectangulo
		gestor->agregarFigura(rectangulo);
		lblAreaCuadrado->Text = Convert::ToString(rectangulo->area()); //Mostrar el area del rectangulo en el label
	}
	//Ahora dibujar todas las figuras en el panel
	pnlFigura->Invalidate(); //Forzar el repintado del panel
}

private: System::Void panel1_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	gestor->dibujarFiguras(e->Graphics); //Dibujar las figuras en el panel
}

private: System::Void timerMovimiento_Tick(System::Object^ sender, System::EventArgs^ e) {
	gestor->moverFiguras(pnlFigura->Width,pnlFigura->Height); //Mover las figuras
	pnlFigura->Invalidate(); //Forzar el repintado del panel
}
private: System::Void btnMover_Click(System::Object^ sender, System::EventArgs^ e) {
	timerMovimiento->Enabled = !timerMovimiento->Enabled; //Alternar el estado del timer

	if (timerMovimiento->Enabled) {
		btnMover->Text = "Detener";
	}
	else {
		btnMover->Text = "Mover";
	}
}
};
}
