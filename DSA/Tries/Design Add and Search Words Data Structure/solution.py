class WordDictionary(object):

    def __init__(self):
        self.children = [None]*26
        self.isEnd = False
        

    def addWord(self, word):
        root = self

        for char in word:
            index = ord(char) - ord('a')

            if root.children[index] is None:
                root.children[index] = WordDictionary()
            
            root = root.children[index]

        root.isEnd = True
        

    def search(self, word):
        root = self

        for i in range(len(word)):
            char = word[i]

            if char == ".":
                for child in root.children:
                    if child is not None and child.search(word[i+1:]):
                        return True
                return False
            
            index = ord(char) - ord('a')
            if root.children[index] is None:
                return False
            
            root = root.children[index]

        return root.isEnd


# Your WordDictionary object will be instantiated and called as such:
# obj = WordDictionary()
# obj.addWord(word)
# param_2 = obj.search(word)
