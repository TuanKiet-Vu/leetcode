class Trie(object):

    def __init__(self):
        self.children = [None]*26
        self.isEnd = False


    def insert(self, word):
        node = self

        for char in word:
            index = ord(char) - ord('a')

            if node.children[index] is None:
                node.children[index] = Trie()
               
            node = node.children[index]
        node.isEnd = True
        

    def search(self, word):
        node = self
        for char in word:
            index = ord(char) - ord('a')

            if node.children[index] is None:
                return False
            node = node.children[index]
        
        return node.isEnd
            
                

        

    def startsWith(self, prefix):
        node = self

        for char in prefix:
            index = ord(char) - ord('a')

            if node.children[index] is None:
                return False
            node = node.children[index]

        return True
        


    bool startsWith(string prefix) {
        return findNode(prefix) != nullptr;
    }
};
