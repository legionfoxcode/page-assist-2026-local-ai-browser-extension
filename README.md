<p align="center"><img src="screenshots/logo.png" alt="Page Assist 2026 logo" width="96"></p>
<h1 align="center">Page Assist 2026</h1>
<p align="center">Free browser extension that adds a sidebar and a ChatGPT-style web UI for Ollama, Chrome AI and any OpenAI compatible model</p>
<p align="center"><b>Page Assist 2026 1.5.98 — free download for Windows 10 and Windows 11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-1.5.98-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_page-assist-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Page Assist is an open source browser extension by Nazeem (n4ze3m) that puts a sidebar and a full page web UI on top of a local model. The repository at github.com/n4ze3m/page-assist holds 8,411 stars, 849 forks and 390 open issues on 30 December 2026, was last pushed the same morning, and the manifest in wxt.config.ts reports version 1.5.98. The project is licensed MIT, started in April 2023 and is written in TypeScript on React with the WXT extension framework.

The idea is simple: the browser tab you are already looking at becomes the context. Press Ctrl+Shift+Y and a sidebar opens on the current page, where the model can read the site you are on, summarise a long article, answer questions about a YouTube transcript or explain a thread on X. The same model is available in a separate web UI tab that works like a ChatGPT clone: chat history, model picker, prompt library, file uploads, knowledge bases and text to speech, all running against whatever backend you point it at.

Backends are the usual local suspects: Ollama on http://localhost:11434, Chrome's built in Gemini Nano through the Prompt API, and any OpenAI compatible endpoint such as LM Studio, llamafile or a hosted router. Storage is local, inside browser storage and IndexedDB, and the extension collects no personal data, according to the project's privacy policy. This page covers the browser edition on Windows: what each part does, the install steps, two screenshots taken from the project's store listing, and a short FAQ.

## Screenshots

![Page Assist side panel on a YouTube page: the ChatGPT-like sidebar answers a question about the video using the page content as context](screenshots/page-assist-2026-1.jpg)

![Page Assist web UI with the model selector, chat history and the greeting reply Hey! It is great to hear from you. What can I do for you today?](screenshots/page-assist-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_page-assist-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **Sidebar on any page:** Ctrl+Shift+Y opens a docked panel that keeps the page visible. It reads the extracted text of the tab, so a question about the article, a product page or a documentation page can be answered without copying anything, and the reply can be translated or rewritten on the spot.
- **Chat with the visiting website:** The sidebar has a context toggle. With it on, the page text goes into the prompt; with it off the model just chats, which is how the screenshot on this page uses it on a YouTube video about Apple's 2030 status report.
- **Web UI tab:** Ctrl+Shift+L opens the full page interface: chat history in a column, a model selector at the top, prompts, attachments and a settings screen with every provider. Chats and settings stay in the browser, so there is no account and no cloud project to set up.
- **Backends:** Ollama is the primary target and the extension can pull models from inside the UI. Chrome AI (Gemini Nano), any OpenAI compatible base URL, and a long list of named providers fill the rest. Each provider keeps its own model list, temperature and system prompt.
- **Web search mode:** For questions that need the internet, a search mode sends the query to Google, DuckDuckGo, Bing, Sogou, Baidu, Brave, SearXNG, Brave Search API, Tavily or Stract, pulls the top results and asks the model to answer with citations. SearXNG can be pointed at your own instance, with JSON mode and an optional API key.
- **Knowledge bases:** Documents can be added to a knowledge base, split into chunks, embedded and stored in a vector table in IndexedDB. A chat can be bound to one or more bases, and a knowledge base can be used as the whole context of a conversation. Settings per base cover chunk size, chunk overlap, embedding model and number of retrieved chunks.
- **MCP support:** Page Assist acts as an MCP client. Native MCP servers can be added with stdio or HTTP transport, including OAuth flows, and their tools become callable during a chat. There is also an experimental WebMCP bridge that exposes browser tools such as web search and page fetch to a model, plus a page action that hands the current selection to a server.
- **Files, images and OCR:** PDF, DOCX, TXT, CSV, markdown and other documents can be attached to a message. Images can be sent to multimodal models, and Tesseract OCR in the extension reads text out of screenshots when the model has no vision support.
- **YouTube and X helpers:** Content scripts add a summarise button to YouTube pages, feeding the transcript into the model, and a chat mode for posts on X. The same page action menu lets you send a selection to the sidebar without opening it first.
- **Prompts, TTS and shortcuts:** A prompt library stores reusable system prompts, exports them in bulk and assigns them to chats. Replies can be read aloud through the browser speech engine, with a configurable voice and rate. Shortcuts cover a new chat (Ctrl+Shift+O), history (Ctrl+B), focusing the input (Shift+Esc) and toggling the page context (Ctrl+E).
- **Privacy:** All conversations, prompts, knowledge bases and keys stay in browser storage and IndexedDB. The only outgoing call the project mentions in its privacy note is the share feature, which can be switched off in settings. Source code is public, so the claim can be checked.
- **Languages and themes:** Interface strings ship for 20 languages, with folders for English, German, Spanish, French, Chinese, Japanese, Russian and others. A dark mode follows the system or can be forced, and font size is adjustable from the settings.

## What's new in 1.5.98

- **Sidebar on any page**
- **Chat with the visiting website**
- **Web UI tab**
- **Backends**

## How to install

1. Install Ollama for Windows from ollama.com and pull a chat model, for example ollama pull qwen3:8b, then confirm it answers with ollama run qwen3:8b.
2. Install the extension from the Chrome Web Store, the Edge Add-ons store or Firefox Add-ons. On a Chromium browser you can also build it yourself with bun install and bun run build, then load the build folder through chrome://extensions with developer mode on.
3. Open any page and press Ctrl+Shift+Y. If nothing opens, check the shortcut is assigned in the browser's extension shortcut page and that site access is granted for the tab.
4. Pick the provider in the sidebar: Ollama should be detected on http://localhost:11434 and its model list filled in automatically. For LM Studio or a router, add an OpenAI compatible provider with the base URL and key.
5. Type a question and send it. With the page context toggle on, the tab text goes into the prompt, and the model answers about that page.
6. For the full interface press Ctrl+Shift+L. Create a prompt in the prompt library, attach a PDF, or start a chat that uses a knowledge base you have built from your own documents.
7. Turn on web search mode from the settings screen if you want live results: select a provider, and for SearXNG fill in the instance URL, the JSON mode flag and an API key if the instance needs one.
8. Add MCP servers under Settings, MCP. Native servers take a command or an HTTP URL plus optional OAuth; once connected, their tools appear in the chat tool picker.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 and Windows 11 x64; the extension also installs on macOS and Linux browsers | Windows 11 x64 |
| Browser | Chrome, Edge, Brave, Vivaldi, LibreWolf, Zen Browser or Firefox; Opera and Arc get the web UI only | Chrome 120 or newer, or Firefox 128 or newer |
| Model backend | Ollama running on localhost, Chrome AI (Gemini Nano), or any OpenAI compatible endpoint such as LM Studio or llamafile | Ollama 0.5 or newer with a 7B chat model pulled |
| Memory (RAM) | 4 GB is enough when the model lives in another process; the extension itself is around 5 MB | 16 GB for 7B models, 24 GB or more for anything above that |
| Disk Space | Under 10 MB for the extension; models are stored by Ollama or LM Studio separately | 20 GB free for a few quantised models and a small embedding model |
| GPU | Not required, but generation is much faster on a Vulkan or CUDA capable card | NVIDIA or AMD card with 8 GB or more |
| Network | Only for web search mode and cloud endpoints; page chat with a local model works offline | Local Ollama models need no internet connection |

## Compatibility

- Manifest version 1.5.98 in wxt.config.ts; repository last pushed 30 December 2026
- 8,411 stars, 849 forks, 55 watchers, 390 open issues and about 60 contributors on 30 December 2026
- License MIT, author n4ze3m; started April 2023
- Browsers: Chrome, Edge, Brave, Vivaldi, LibreWolf, Zen Browser, Firefox; Opera and Arc support the web UI only
- Sidebar needs Manifest V3 side panel support; the Firefox build uses Manifest V2 permissions
- Permissions requested: storage, sidePanel, activeTab, scripting, declarativeNetRequest, tts, notifications, contextMenus, unlimitedStorage
- Backends: Ollama, Chrome AI (Gemini Nano), OpenAI compatible endpoints such as LM Studio and llamafile
- Search providers: Google, DuckDuckGo, Bing, Sogou, Baidu, Brave, SearXNG, Brave Search API, Tavily, Stract
- Stack: WXT, React, TypeScript, Tailwind CSS; built with bun
- Documentation at docs.pageassist.xyz; privacy policy in PRIVACY.md

## FAQ

<details>
<summary>Is Page Assist free?</summary>

Yes. The extension is MIT licensed and costs nothing. If you use a local backend such as Ollama, running it costs nothing either. Bring your own key if you add a hosted provider, or use a paid search API for web search mode.

</details>

<details>
<summary>Does it work with a model that is not Ollama?</summary>

Yes. Chrome AI (Gemini Nano) works through the browser's Prompt API, and any OpenAI compatible endpoint works: LM Studio, llamafile, llama.cpp's server, vLLM and hosted routers all speak the same shape. Each provider is saved separately.

</details>

<details>
<summary>Do I need a GPU?</summary>

No. The extension itself is tiny and does no inference; the model process is what wants a GPU. A CPU-only machine runs small quantised models fine, slower.

</details>

<details>
<summary>Where are my chats stored?</summary>

In browser storage and IndexedDB on your machine. There is no account, no sync service and no telemetry. The only server contact the project lists is the share feature, which you can disable in settings.

</details>

<details>
<summary>What is the difference between the sidebar and the web UI?</summary>

The sidebar docks next to the page and sees the page text, which makes it good for questions about what you are reading. The web UI is a full size tab that behaves like a chat application: history, prompts, files, knowledge bases, MCP tools and settings.

</details>

<details>
<summary>How does chat with a webpage work?</summary>

The content script extracts the readable text of the active tab and injects it into the prompt as context. It is limited by the model's context window, so very long pages are truncated. The same idea powers the YouTube summary, which reads the transcript instead of the page body.

</details>

<details>
<summary>What is web search mode?</summary>

A chat mode where the extension queries a search provider, reads the top results and asks the model to answer from them with links. Providers include Google, DuckDuckGo, Bing, Brave, SearXNG, Tavily, Stract, Sogou and Baidu. SearXNG can be self hosted and supports JSON mode and an API key.

</details>

<details>
<summary>How do knowledge bases work?</summary>

You add documents, the extension splits them into chunks, embeds them with an Ollama embedding model and stores the vectors in IndexedDB. A chat bound to a knowledge base retrieves the best matching chunks for each question. Chunk size, overlap and the number of retrieved chunks are configurable.

</details>

<details>
<summary>What does MCP support give me?</summary>

Model Context Protocol servers can be attached to a chat, over stdio or HTTP with optional OAuth. Their tools are then offered to the model, so it can call outside tools during a conversation. A WebMCP bridge also exposes browser tools such as search and page fetch.

</details>

<details>
<summary>Which browsers are supported?</summary>

Chrome, Edge, Brave, Vivaldi, LibreWolf, Zen Browser and Firefox get the sidebar, website chat and web UI. Opera and Arc support only the web UI, according to the project's browser table.

</details>

<details>
<summary>Can I run it without an internet connection?</summary>

Yes, as long as the model is local. The extension is bundled locally, no fonts or scripts are pulled from a CDN, and page chat plus the web UI work offline. Web search mode and hosted providers need connectivity.

</details>

<details>
<summary>Is there a version for macOS or Linux?</summary>

The browsers run everywhere, so the extension installs on macOS and Linux through the same store listings. There is no separate desktop build and no admin right requirement.

</details>

<details>
<summary>Where did the screenshots come from?</summary>

From the project's Chrome Web Store listing, at 1280 by 800. One shows the sidebar on a YouTube page, the other the web UI chat screen with the greeting reply.

</details>

<details>
<summary>Where can I download Page Assist 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Page Assist 2026 1.5.98 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: page assist 2026 free download, page assist 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_page-assist-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 n4ze3m.
