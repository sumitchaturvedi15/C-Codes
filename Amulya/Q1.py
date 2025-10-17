class UserMainCode(object):
    @classmethod
    def SumOfSimilarity(cls, input1, input2):
        result = []
        
        # Iterate through consecutive pairs
        for i in range(input2 - 1):
            count = 0
            # Use XOR to find differing bits
            xor_value = input1[i] ^ input1[i + 1]
            
            # Count the positions where bits are the same (32-bit comparison)
            for j in range(32):
                if (xor_value & (1 << j)) == 0:  # Check if bit j is the same in both
                    count += 1
            
            result.append(count)
        
        return result
