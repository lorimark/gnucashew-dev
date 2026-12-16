#line 2 "src/Gui/AccountComboBox.cpp"


#include "../Eng/AccountComboModel.h"

#include "AccountComboBox.h"

GCW::Gui::AccountComboBox::
AccountComboBox()
{
  setModel( std::make_shared< GCW::Eng::AccountComboModel >() );
  setModelColumn( 1 );

} // endAccountComboBox()

auto
GCW::Gui::AccountComboBox::
valueGuid()-> std::string
{
  return
    Wt::asString( model()-> data( currentIndex(), 0 ) ).toUTF8() ;

} // endvalueGuid()-> std::string


auto
GCW::Gui::AccountComboBox::
setValueGuid( const std::string & _value )-> void
{
  /*
  ** find the row that matches the guid and make it current
  */
  for( int row = 0; row < model()-> rowCount(); row++ )
  {
    /*
    ** yikes, that's almost an intuitive row-data call... said no one!
    */
    if( Wt::asString( model()-> data( model()-> index( row, 0 ) ) ) == _value )
    {
      setCurrentIndex( row );
      return;
    }
  }

} // endsetValueGuid( const std::string & _value )-> void



