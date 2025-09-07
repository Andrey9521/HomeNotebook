#pragma once

using namespace System;
using namespace System::Windows::Forms;
using namespace System::IO;

inline void open_and_read(RichTextBox^ myText, String^ data) {
	try {
		OpenFileDialog^ openFileDialog1 = gcnew OpenFileDialog;
		openFileDialog1->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
		
		if(openFileDialog1->ShowDialog() == DialogResult::OK){
			String^ text = File::ReadAllText(openFileDialog1->FileName);
			myText->Text = text;
		}
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: Could not read file from disk. Original error: " + ex->Message);
	}
}
inline void save_and_add(RichTextBox^ myText) {
	try {
	SaveFileDialog^ saveFileDialog1 = gcnew SaveFileDialog;
	saveFileDialog1->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
	if(saveFileDialog1->ShowDialog() == DialogResult::OK){
		File::WriteAllText(saveFileDialog1->FileName, myText->Text);
		}
	}
catch (Exception^ ex) {
		MessageBox::Show("Error: Could not write file to disk. Original error: " + ex->Message);
}
	
}
inline void save(RichTextBox^ myText) {
	try {
		SaveFileDialog^ saveFileDialog1 = gcnew SaveFileDialog;
		saveFileDialog1->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
		if (saveFileDialog1->ShowDialog() == DialogResult::OK) {
			File::AppendAllText(saveFileDialog1->FileName, myText->Text);
		}
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: Could not write file to disk. Original error: " + ex->Message);
	}
}
inline void new_file(RichTextBox^ myText) {
	try {
		SaveFileDialog^ saveFileDialog1 = gcnew SaveFileDialog;
		saveFileDialog1->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
		if (saveFileDialog1->ShowDialog() == DialogResult::OK) {
			File::WriteAllText(saveFileDialog1->FileName, "");
		}
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: Could not create file on disk. Original error: " + ex->Message);
	}
}
inline void cut_text(RichTextBox^ myText) {
	try{
		myText->Cut();
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: Could not cut text. Original error: " + ex->Message);
	}
}
inline void copy_text(RichTextBox^ myText) {
	try {
		myText->Copy();
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: Could not copy text. Original error: " + ex->Message);
	}
}
inline void paste_text(RichTextBox^ myText) {
	try {
		myText->Paste();
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: Could not paste text. Original error: " + ex->Message);
	}
}
inline void paste_all_text(RichTextBox^ myText) {
	try {
		myText->Clear();
		myText->Paste();
	}
	catch (Exception^ ex) {
		MessageBox::Show("Error: Could not select all text. Original error: " + ex->Message);
	}
}