//#include "sbe.hpp"
#include "transcoder/transcoder.hpp"
#include "transcoder/detail/utils/utils.hpp"
#include <boost/test/unit_test.hpp>
#include <boost/describe.hpp>
#include <numeric>
#include <vector>
#include <array>
#include <type_traits>

namespace sbe_test {

struct b3_sbe_data {
   //char char_data;
   std::vector<char> char_data;
};

BOOST_DESCRIBE_STRUCT(b3_sbe_data, (),
                      (
                          char_data))
} // namespace sbe_test

//template<typename T>
//void test(T);
//
////template <typename Options>
////struct tc::encoded_member_sizeof<&sbe_test::b3_sbe_data::char_data, Options, std::true_type> : encoded_sizeof<std::uint64_t, Options> {};
//
//template <typename Options>
//struct tc::encoded_member_sizeof<&sbe_test::b3_sbe_data::char_data, Options, std::true_type> : encoded_sizeof<std::uint64_t, Options> {
//   using type = tc::dynamic_size;
//   std::size_t operator()(std::vector<char> const& value) const {
//      return value.size();
//   }
//};

template <typename Options>
struct tc::member_decoder<&sbe_test::b3_sbe_data::char_data, Options, std::true_type> {
   std::vector<char> operator()(byte_t const*& begin, [[maybe_unused]] byte_t const* end) {
      return {};
   }
};

BOOST_AUTO_TEST_SUITE(sbe_test_sute)

BOOST_AUTO_TEST_CASE(b3_sbe_data_decode_test) {
   auto data = std::vector<char>(100);
   auto begin = data.data();
   auto end = begin + data.size();
   static_assert(tc::describe::has_decoder<sbe_test::b3_sbe_data, tc::options<>>::value, "tc::describe::has_decoder broken!");
   //BOOST_CHECK_EQUAL(tc::describe::has_decoder<sbe_test::b3_sbe_data, tc::options<>>::value, 1);
   //test(tc::describe::list_public_member_types<sbe_test::b3_sbe_data>{});
   //test(tc::describe::public_members<sbe_test::b3_sbe_data>{});
   //   static_assert(tc::describe::all_members_has_decoder<sbe_test::b3_sbe_data, tc::options<>>::value, "Oops! sbe_test::b3_sbe_data has no decoder");
   //static_assert(tc::utils::has_decoder<sbe_test::b3_sbe_data, tc::options<>>::value, "Oops! sbe_test::b3_sbe_data has no decoder");
//   static_assert(tc::describe::all_members_has_decoder<sbe_test::b3_sbe_data, tc::options<>>::value, "Oops! sbe_test::b3_sbe_data has no decoder");
  
   // auto packet_header = tc::decode<sbe_test::b3_sbe_data>(begin, begin + data.size());
   //BOOST_CHECK_EQUAL(packet_header.msg_seq_num, 0x0ce3);
   //auto refresh_volume37 = tc::decode<cme_test::MDIncrementalRefreshVolume37>(begin, begin + data.size());
   //BOOST_REQUIRE_EQUAL(refresh_volume37.message_header.templateId, 37);
   //BOOST_CHECK_EQUAL(refresh_volume37.msg_size, 0x028);
   //BOOST_CHECK_EQUAL(refresh_volume37.message_header.blockLength, 0x0b);
   //BOOST_CHECK(refresh_volume37.matchEventIndicator == cme_test::MatchEventIndicator::LastQuoteMsg);
   //BOOST_REQUIRE_EQUAL(refresh_volume37.noMDEntries.data.size(), 1);
   //BOOST_CHECK_EQUAL(refresh_volume37.noMDEntries.data[0].mDEntrySize, 0x02);
   //BOOST_CHECK_EQUAL(refresh_volume37.noMDEntries.data[0].securityID, 0x1699);
   //BOOST_CHECK_EQUAL(refresh_volume37.noMDEntries.data[0].rptSeq, 0x02e);
   //BOOST_CHECK(refresh_volume37.noMDEntries.data[0].mDUpdateAction == cme_test::MDUpdateAction::New);
   //auto refresh_order_book47 = tc::decode<cme_test::MDIncrementalRefreshOrderBook47>(begin, begin + data.size());
   //BOOST_REQUIRE_EQUAL(refresh_order_book47.message_header.templateId, 47);
   //BOOST_CHECK_EQUAL(refresh_order_book47.msg_size, 0x90);
   //BOOST_CHECK_EQUAL(refresh_order_book47.message_header.blockLength, 0x0b);
   //BOOST_CHECK(refresh_order_book47.matchEventIndicator == cme_test::MatchEventIndicator::LastImpliedMsg);
   //BOOST_REQUIRE_EQUAL(refresh_order_book47.noMDEntries.data.size(), 3);
   //auto refresh_order_book46 = tc::decode<cme_test::MDIncrementalRefreshBook46>(begin, begin + data.size());
   //BOOST_CHECK(refresh_order_book46.matchEventIndicator == cme_test::MatchEventIndicator::LastImpliedMsg);
   //BOOST_REQUIRE_EQUAL(refresh_order_book46.message_header.templateId, 46);
   //BOOST_REQUIRE_EQUAL(refresh_order_book46.noMDEntries.data.size(), 2);
   //BOOST_REQUIRE_EQUAL(refresh_order_book46.noOrderIDEntries.data.size(), 0);
   //auto refresh_session_statistics51 = tc::decode<cme_test::MDIncrementalRefreshSessionStatistics51>(begin, begin + data.size());
   ////BOOST_CHECK(refresh_session_statistics51.matchEventIndicator, 8);
   //BOOST_REQUIRE_EQUAL(refresh_session_statistics51.message_header.templateId, 51);
   //BOOST_REQUIRE_EQUAL(refresh_session_statistics51.noMDEntries.data.size(), 3);
   //auto security_status30_1 = tc::decode<cme_test::SecurityStatus30>(begin, begin + data.size());
   //BOOST_CHECK_EQUAL(security_status30_1.msg_size, 0x028);
   //BOOST_CHECK_EQUAL(security_status30_1.message_header.blockLength, 30);
   //auto security_status30_2 = tc::decode<cme_test::SecurityStatus30>(begin, begin + data.size());
   //BOOST_CHECK_EQUAL(security_status30_2.msg_size, 0x028);
   //BOOST_CHECK_EQUAL(security_status30_2.message_header.blockLength, 30);
   //auto security_status30_3 = tc::decode<cme_test::SecurityStatus30>(begin, begin + data.size());
   //BOOST_CHECK_EQUAL(security_status30_3.msg_size, 0x028);
   //BOOST_CHECK_EQUAL(security_status30_3.message_header.blockLength, 30);
}


BOOST_AUTO_TEST_SUITE_END()
