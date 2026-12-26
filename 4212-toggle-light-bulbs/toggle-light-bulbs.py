class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        freq = [0] * 101

        for b in bulbs:
            freq[b] ^= 1

        result = []
        for i in range(1, 101):
                if freq[i] == 1:
                    result.append(i)
        return result