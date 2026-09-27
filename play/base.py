import base64

data = "CBZSYKnEIHfxvKHKhPGBStbuw5L5UY9udASTbPfAelmMg=="
raw = base64.b64decode(data)
print(raw)