def max_profit(prices):
    if not prices:
        return 0
    min_price = prices[0]
    max_profit = 0
    for price in prices:
        min_price = min(min_price, price)
        profit = price - min_price
        max_profit = max(max_profit, profit)
    return max_profit


stock=[]
n=int(input("Enter the no of elements:"))
print("Enter the elements one by one:")
for i in range(0,n):
    a=int(input())
    stock.append(a)
print(max_profit(stock))
