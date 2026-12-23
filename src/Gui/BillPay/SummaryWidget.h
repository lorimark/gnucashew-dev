#line 2 "src/Gui/BillPay/SummaryWidget.h"

#ifndef __GUI_BILLPAY_SUMMARYWIDGET_H___
#define __GUI_BILLPAY_SUMMARYWIDGET_H___

#include <Wt/WContainerWidget.h>
#include <Wt/WLabel.h>
#include <Wt/WTemplate.h>
#include <Wt/WText.h>
#include <Wt/WTable.h>

namespace GCW {
  namespace Gui {
    namespace BillPay {

/*!
** \brief Summary Widget
**
** Bill Pay Summary Widget
**
*/
class SummaryWidget
: public Wt::WContainerWidget
{
  public:

    SummaryWidget( );

    auto showSummaryDetail( bool _state ) -> void ;

    auto setDate( int _month, int _year ) -> void ;

    /*
    ** clicking on the pay-from account causes
    **  an ID to be emitted allowing the table-view
    **  to be positioned on the same item.
    **
    ** doubleClicking is essentially the same function
    **  as clicking, just through a different path.
    **
    */
    auto clicked()->       Wt::Signal< std::string > & { return m_clicked;       }
    auto doubleClicked()-> Wt::Signal< std::string > & { return m_doubleClicked; }

  private:

    /*
    ** this builds the whole report
    */
    auto refreshReport() -> void ;


    /*
    ** this generates the report in to the
    **  table provided.
    */
    auto generateReport( Wt::WTable * _table, bool _showDetail ) -> void ;

    /*
    ** This formats the data in to a formatted HTML report suitable
    **  for printing
    */
    auto outputReport() -> void ;

    typedef struct DAYTOTAL_S
    {
      int         day   ;
      std::string bank  ;
      GCW_NUMERIC value ;
    } DayTotal_t;


    /*!
    ** \brief Summary Splits
    **
    ** This is a convenience class to help manipulate all
    **  of the splits associated with a Summary View.  It
    **  facilitates the rapid query of the various values
    **  that are needed for the summary report.
    **
    */
    class Splits
    {
      public:

        /*!
        ** \brief ctor
        **
        ** The splits are manipulated by month, since the
        **  summary report shows all of the split values
        **  for that selected month.
        **
        */
        Splits( int _month, int _year );

        /*
        ** this returns all the guids of all the splits found.
        */
        auto splitGuids () const-> const std::vector< std::string > & ;

        /*
        ** return all the days represented by all the splits
        */
        auto days() const-> std::set< int > ;

        /*
        ** return a list of payments made on a day
        */
        auto dayPayments( int _day ) const-> std::vector< std::string > ;

        /*
        ** return all the pay-froms represented
        */
        auto payFroms() const-> std::set< std::string > ;

        /*
        ** return all the days represented by this one payFrom account
        */
        auto payFromDays( const std::string & _payFrom ) const-> std::set< int > ;

        /*
        ** return all the payment splits that were paid from this
        **  account and paid on this day
        */
        auto paymentSplits( const std::string & _payFrom, int _day ) const-> std::vector< std::string > ;

        /*
        ** selected month
        */
        int m_month = -1;

        /*
        ** selected year
        */
        int m_year = -1;

        /*
        ** splits found in selected month
        */
        std::vector< std::string > m_splitGuids;

    }; // endclass Splits

    int                       m_month      = -1      ;
    int                       m_year       = -1      ;
    bool                      m_showDetail = false   ;
    Wt::WText               * m_title      = nullptr ;
    Wt::WTable              * m_table      = nullptr ;
    Wt::Signal< std::string > m_clicked              ;
    Wt::Signal< std::string > m_doubleClicked        ;

}; // endclass SummaryWidget

    } // endnamespace BillPay {
  } // endnamespace Gui {
} // endnamespace GCW {

#endif // __GUI_BILLPAY_SUMMARYWIDGET_H___


