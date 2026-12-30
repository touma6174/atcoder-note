# atcoder-note

このリポジトリは、[AtCoder生成AI対策ルール - 20261014版](https://info.atcoder.jp/entry/llm-rules-ja?_gl=1*yqgoxa*_ga*MTUyNTQzMDQ1MS4xNzgxOTUzMjcy*_ga_RC512FD18N*czE3OTIxNDc1MjMkbzE5JGcxJHQxNzkyMTQ3NTQ1JGozOCRsMCRoMA..)に沿い、コンテストより前に生成AIで作成されたコードを公開するために作成しました。

利便性を高めるため、生成AIを使わずに書かれた、または生成AIのコードを参考に書かれたコードが存在します。

バグが含まれているかもしれませんが、適宜追加、変更していきます。

このリポジトリに存在する全ての記述に対し、私は一切の責任を負いません。

## フォルダの説明

- document

    アルゴリズムやデータ構造、ライブラリなどを解説します。

- script

    サンプルコードです。多くはAtCoderの入力形式に最適化されています。

## `templates.cpp` について

Pythonは今のところ分かりずらい箇所はないと思われますが、C++は複雑であり、ここでかるーく説明をします。

### `#ifdef ONLINE_JUDGE` ~ `#endif`

上がAtCoder、下がローカル環境で読み込まれるものです。

- 上

    aclibraryとbitsなんちゃらを読み込んでいます。また、高速化のために `#pragma` 3行をつけています。

- 下

    `acl_bits_cpp-dump.hpp` の内容はこれです。

    ```c++
    #include <atcoder/all>
    #include <bits/stdc++.h>
    #include <cpp-dump/cpp-dump.hpp>
    ```

    上2つは先述の通りで、[cpp-dump](https://github.com/sassan-dev/cpp-dump)はリンク先のreadmeや記事をご覧ください。

    簡単に言うと、 `vector` とか標準で出力できない型をデバッグで出力するものです。

    `#define _GLIBCXX_DEBUG` は、配列などの範囲外アクセスでエラーを吐くようにするマクロです。これをAtCoder上でもつけないのは、 `priority_queue` などで動作が遅くなる場合があるからです（[APG4B](https://atcoder.jp/contests/apg4b/tasks/APG4b_n#:~:text=注意：_GLIBCXX_DEBUGを使用することで、後に登場するpriority_queueなど、一部の処理の実行速度が遅くなってしまうことが確認されています。使用の際はご注意ください。)などにも記載あり）。

    `dump` は `cpp-dump` のマクロであり、上では無に置き換えることで提出時には無効化されるようになっています（最悪、エラー出力なので影響は小さい）。

### そのほか

たぶん読めばわかります。 `inf` は数倍してもオーバーフローしないようにしているぐらいです。
