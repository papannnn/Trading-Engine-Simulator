#pragma once

#include <stdint.h>
#include <iostream>

namespace itch {
    struct SystemEvent {
        uint16_t stockLocate;
        uint16_t trackingNumber;
        uint64_t timestamp;
        uint8_t eventCode;

        // TODO: Remove this
        void debug() {
            std::cout << "S SystemEvent ts=" << timestamp << " locate=" << stockLocate << " event=" << eventCode << std::endl;
        }
    };

    struct StockDirectory {
        uint16_t stockLocate;
        uint16_t trackingNumber;
        uint64_t timestamp;
        char stock[8];
        char marketCategory;
        char financialStatusIndicator;
        uint32_t roundLotSize;
        char roundLotsOnly;
        char issueClassification;
        char issueSubType[2];
        char authenticity;
        char shortSaleThresholdIndicator;
        char ipoFlag;
        char luldReferencePriceTier;
        char etpFlag;
        uint32_t etpLeverageFactor;
        char inverseIndicator;
    };

    struct AddOrder {
        uint16_t stockLocate;
        uint16_t trackingNumber;
        uint64_t timestamp;
        uint64_t orderReferenceNumber;
        char buySellIndicator;
        uint32_t shares;
        char stock[8];
        uint32_t price;
    };

    struct AddOrderMPID {
        uint16_t stockLocate;
        uint16_t trackingNumber;
        uint64_t timestamp;
        uint64_t orderReferenceNumber;
        char buySellIndicator;
        uint32_t shares;
        char stock[8];
        uint32_t price;
        char attribution[4];
    };

    struct Executed {
        uint16_t stockLocate;
        uint16_t trackingNumber;
        uint64_t timestamp;
        uint64_t orderReferenceNumber;
        uint32_t executedShares;
        uint64_t matchNumber;
    };

    struct ExecutedPrice {
        uint16_t stockLocate;
        uint16_t trackingNumber;
        uint64_t timestamp;
        uint64_t orderReferenceNumber;
        uint32_t executedShares;
        uint64_t matchNumber;
        char printable;
        uint32_t executionPrice;
    };

    struct Cancel {
        uint32_t stockLocate;
        uint32_t trackingNumber;
        uint64_t timestamp;
        uint64_t orderReferenceNumber;
        uint32_t cancelledShares;  
    };

    struct Replace {
        uint32_t stockLocate;
        uint32_t trackingNumber;
        uint64_t timestamp;
        uint64_t originalOrderReferenceNumber;
        uint64_t newOrderReferenceNumber;
        uint32_t shares;
        uint32_t price;
    };

    struct Trade {
        uint32_t stockLocate;
        uint32_t trackingNumber;
        uint64_t timestamp;
        uint64_t orderReferenceNumber;
        char buySellIndicator;
        uint32_t shares;
        char stock[8];
        uint32_t price;
        uint64_t matchNumber;
    };

    struct Delete {
        uint32_t stockLocate;
        uint32_t trackingNumber;
        uint64_t timestamp;
        uint64_t orderReferenceNumber;
    };
}