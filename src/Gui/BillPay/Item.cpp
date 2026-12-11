

#include "../../define.h"
#include "BillPay.h"
#include "Item.h"

/*
** BP item info is stored in a var-like json structure
**  with field-names and field-values.  The following
**  are the field-names used in the KVP (key value
**  pair) set;
**
*/
#define FN_ACCOUNTGUID "accountGuid"
#define FN_PAYFROMGUID "payFromGuid"
#define FN_DUEDAY      "dueDay"
#define FN_MINIMUM     "minimum"
#define FN_BUDGET      "budget"
#define FN_NICKNAME    "nickname"
#define FN_GROUP       "group"
#define FN_LIMIT       "limit"
#define FN_ACTUAL      "actual"
#define FN_URL         "url"
#define FN_AP          "ap"
#define FN_ISACTIVE    "isActive"
#define FN_ISVISIBLE   "isVisible"
#define FN_AUTOPAY     "autoPay"
#define FN_PAYNOW      "payNow"
#define FN_LAST4       "last4"
#define FN_PAYFROM     "payFrom"
#define FN_NOTE        "note"
#define FN_CB          "cb"

GCW::Gui::BillPay::Item::
Item ( GCW::Dbo::Vars::Item::Ptr _varItem )
: m_varItem( _varItem )
{

} // endItem ( GCW::Dbo::Vars::Item::Ptr _varItem )

auto
GCW::Gui::BillPay::Item::
sortValue () const -> float
{
  std::string sortvalue = "0";

  if( group() != "" )
    sortvalue += group();

  if( dueDay() != "" )
    sortvalue += "." + dueDay();

  return std::stof( sortvalue );

} // endsortValue () const -> float

auto
GCW::Gui::BillPay::Item::
guid () const-> std::string
{
  return
    m_varItem-> keyField();

} // endguid () const-> std::string

auto
GCW::Gui::BillPay::Item::
accountGuid () const-> std::string
{
  return
    m_varItem-> getVarString( FN_ACCOUNTGUID );

} // endaccountGuid () const-> std::string

auto
GCW::Gui::BillPay::Item::
payFromGuid () const-> std::string
{
  return
    m_varItem-> getVarString( FN_PAYFROMGUID );

} // endpayFromGuid () const-> std::string


auto
GCW::Gui::BillPay::Item::
accountFullName () const-> std::string
{
  return
    GCW::Dbo::Accounts::fullName( accountGuid() );

} // endaccountFullName () const-> std::string

auto
GCW::Gui::BillPay::Item::
dueDay () const-> std::string
{
  return
    m_varItem-> getVarString( FN_DUEDAY );

} // enddueDay () const-> std::string

auto
GCW::Gui::BillPay::Item::
minimum () const-> std::string
{
  return
    m_varItem-> getVarString( FN_MINIMUM );

} // endminimum () const-> std::string

auto
GCW::Gui::BillPay::Item::
budget () const-> std::string
{
  return
    m_varItem-> getVarString( FN_BUDGET );

} // endbudget () const-> std::string

auto
GCW::Gui::BillPay::Item::
nickname () const-> std::string
{
  return
    m_varItem-> getVarString( FN_NICKNAME );

} // endnickname () const-> std::string

auto
GCW::Gui::BillPay::Item::
group () const-> std::string
{
  return
    m_varItem-> getVarString( FN_GROUP );

} // endgroup () const-> std::string

auto
GCW::Gui::BillPay::Item::
limit () const-> std::string
{
  return
    m_varItem-> getVarString( FN_LIMIT );

} // endlimit () const-> std::string

auto
GCW::Gui::BillPay::Item::
actual () const-> std::string
{
  return
    m_varItem-> getVarString( FN_ACTUAL );

} // endactual () const-> std::string

auto
GCW::Gui::BillPay::Item::
url () const-> std::string
{
  return
    m_varItem-> getVarString( FN_URL );

} // endurl () const-> std::string

auto
GCW::Gui::BillPay::Item::
ap () const-> std::string
{
  return
    m_varItem-> getVarString( FN_AP );

} // endap () const-> std::string

auto
GCW::Gui::BillPay::Item::
isActive () const-> std::string
{
  return
    m_varItem-> getVarString( FN_ISACTIVE );

} // endisActive () const-> std::string

auto
GCW::Gui::BillPay::Item::
isVisible () const-> std::string
{
  return
    m_varItem-> getVarString( FN_ISVISIBLE );

} // endisVisible () const-> std::string

auto
GCW::Gui::BillPay::Item::
autoPay () const-> std::string
{
  return
    m_varItem-> getVarString( FN_AUTOPAY );

} // endautoPay () const-> std::string

auto
GCW::Gui::BillPay::Item::
payNow () const-> std::string
{
  return
    m_varItem-> getVarString( FN_PAYNOW );

} // endpayNow () const-> std::string

auto
GCW::Gui::BillPay::Item::
last4 () const-> std::string
{
  return
    m_varItem-> getVarString( FN_LAST4 );

} // endlast4 () const-> std::string

auto
GCW::Gui::BillPay::Item::
payFrom () const-> std::string
{
  return
    m_varItem-> getVarString( FN_PAYFROM );

} // endpayFrom () const-> std::string

auto
GCW::Gui::BillPay::Item::
note () const-> std::string
{
  return
    m_varItem-> getVarString( FN_NOTE );

} // endnote () const-> std::string


auto
GCW::Gui::BillPay::Item::
cb ( int _index ) const-> std::string
{
  return
    m_varItem-> getVarString( FN_CB + BillPay::toString( _index ) );

} // endcb ( int _index) const-> std::string

auto
GCW::Gui::BillPay::Item::
cbtr ( int _index ) const-> std::string
{
  return
    TR8( "gcw.billPay.tableView." + cb( _index ) );

} // endcbtr ( int _index ) const-> std::string

auto
GCW::Gui::BillPay::Item::
setVar ( const std::string & _key, const Wt::WString & _value )-> void
{
  Wt::Dbo::Transaction t( GCW::app()-> gnucashew_session() );
  m_varItem.modify()-> setVar( _key, _value );

} // endsetVar ( const std::string & _key, const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_accountGuid ( const Wt::WString & _value )-> void
{
  setVar( FN_ACCOUNTGUID, _value );

} // endset_accountGuid ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_payFromGuid ( const Wt::WString & _value )-> void
{
  setVar( FN_PAYFROMGUID, _value );

} // endset_accountGuid ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_dueDay ( const Wt::WString & _value )-> void
{
  setVar( FN_DUEDAY, _value );

} // endset_dueDay ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_minimum ( const Wt::WString & _value )-> void
{
  setVar( FN_MINIMUM, _value );

} // endset_minimum ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_budget ( const Wt::WString & _value )-> void
{
  setVar( FN_BUDGET, _value );

} // endset_budget ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_nickname ( const Wt::WString & _value )-> void
{
  setVar( FN_NICKNAME, _value );

} // endset_nickname ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_group ( const Wt::WString & _value )-> void
{
  setVar( FN_GROUP, _value );

} // endset_group ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_limit ( const Wt::WString & _value )-> void
{
  setVar( FN_LIMIT, _value );

} // endset_limit( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_actual ( const Wt::WString & _value )-> void
{
  setVar( FN_ACTUAL, _value );

} // endset_actual ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_url ( const Wt::WString & _value )-> void
{
  setVar( FN_URL, _value );

} // endset_url ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_ap ( const Wt::WString & _value )-> void
{
  setVar( FN_AP, _value );

} // endset_ap ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_isActive ( const Wt::WString & _value )-> void
{
  setVar( FN_ISACTIVE, _value );

} // endset_isActive ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_isVisible ( const Wt::WString & _value )-> void
{
  setVar( FN_ISVISIBLE, _value );

} // endset_isVisible ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_autoPay ( const Wt::WString & _value )-> void
{
  setVar( FN_AUTOPAY, _value );

} // endset_autoPay ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_payNow ( const Wt::WString & _value )-> void
{
  setVar( FN_PAYNOW, _value );

} // endset_payNow ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_last4 ( const Wt::WString & _value )-> void
{
  setVar( FN_LAST4, _value );

} // endset_last4 ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_payFrom ( const Wt::WString & _value )-> void
{
  setVar( FN_PAYFROM, _value );

} // endset_payFrom ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_note ( const Wt::WString & _value )-> void
{
  setVar( FN_NOTE, _value );

} // endset_note ( const Wt::WString & _value )-> void

auto
GCW::Gui::BillPay::Item::
set_cb ( int _index, const Wt::WString & _value )-> void
{
  /*
  ** set the variable
  */
  setVar
  (
    /*
    ** a CB variable
    */
    FN_CB +

    /*
    ** identified by index; '01' '02' and so on
    */
    BillPay::toString( _index ),

    /*
    ** to this value: 'yes', 'no', 'maybe'
    */
    _value
  );

} // endset_cb ( int _index, const Wt::WString & _value )-> void





