#include <iostream>
#include <map>
#include <set>
#include <list>
#include <cmath>
#include <ctime>
#include <deque>
#include <stack>
#include <limits>
#include <string>
#include <numeric>
#include <vector>
#include <iostream>
#include <algorithm>
#include <unordered_map>    
#include <memory>
#include <variant>
#include <optional> 
#include <tuple>
#include <format>

enum class OrderType {
    GoodTillCancel,
    FillOrKill,
};

enum class Side {
    Buy,
    Sell
};

using Price = std::int32_t;
using Quantity = std::int32_t;
using OrderID = std::int64_t;

struct LevelInfo{
    Price price_;
    Quantity quantity_;
}

using LevelInfos = std::vector<LevelInfo>;


class OrderBookLevelInfos {
    public:
        OrderBookLevelInfos(const LevelInfos& bids, const LevelInfos& asks)
            : bids_{bids}, 
            , asks_{asks}

            {}

            const LevelInfos& GetBids() const {
                return bids_;
            }

            const LevelInfos& GetAsks() const {
                return asks_;
            }

     private:
        LevelInfos bids_;
        LevelInfos asks_;
}

class Order:
{
public:
    Order(OrderType orderType, OrderId orderId, Side side, Price price, Quantity quantity)
        : orderType{orderType}
        , orderId{orderId}
        , side{side}
        , price{price}
        , quantity{quantity}
        , initialQuantity{quantity}
        , remainingQuantity{quantity}
    {}

    OrderID GetORderId() const {
        return orderId;     
    }

    OrderType GetOrderType() const {
        return orderType;
    }

    Side GetSide() const {
        return side;
    }

    Price GetPrice() const {
        return price;
    }

    Quantity GetQuantity() const {
        return quantity;
    }

    Quantity GetRemainingQuantity() const {
        return remainingQuantity;
    }

    void (quantity)
    }
}


int main() {
    return 0;   
}