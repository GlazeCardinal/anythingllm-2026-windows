<p align="center"><img src="screenshots/logo.png" alt="AnythingLLM 2026 logo" width="96"></p>
<h1 align="center">AnythingLLM 2026</h1>
<p align="center">Local-first AI workspace for Windows: chat with your documents, run local LLMs and build agents on your own machine</p>
<p align="center"><b>AnythingLLM 2026 1.21.0 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-1.21.0-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_anythingllm-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

AnythingLLM is an open-source AI workspace from Mintplex Labs that turns a folder of documents into a private chatbot. The desktop build is a single-player app for Windows, macOS and Linux: you install it, point it at a workspace, drop in PDFs, DOCX files, spreadsheets or links, and then ask questions with citations back to the source. Version 1.21.0 shipped on 11 December 2026 and is published at github.com/Mintplex-Labs/anything-llm under the MIT license.

What separates it from a plain chat wrapper is what ships inside the box. There is a built-in local LLM engine powered by Lemonade and llama.cpp, so a fresh install can download a GGUF model and start answering without Ollama, Docker or a cloud key. NVIDIA GPUs are used through CUDA and AMD or Intel GPUs through Vulkan when the extra runtime is installed. Local embeddings and the LanceDB vector store are also included, which means the whole pipeline can run offline.

Beyond chat, AnythingLLM has agents with built-in skills (web browsing, scraping, SQL, file system, document generation, Gmail and Google Calendar), a no-code Agent Flows builder, scheduled jobs that run prompts on a cron, automatic memories, an MCP client and a model router that picks a provider based on rules you write. You can also connect cloud models from OpenAI, Anthropic, Gemini, DeepSeek, Mistral, Groq, OpenRouter, Together, Bedrock and others, or local servers like Ollama and LM Studio.

The 1.21.0 release focuses on the multi-user Docker edition: custom roles with per-permission editing, scoped API keys, a redesigned embeddable chat widget and a jump from Prisma 5 to Prisma 7 with a round of performance work. The desktop app benefits from the performance changes and from a new feature: the storage folder can now be moved to another local drive, and the Windows installer asks where to keep it during a fresh install. This page covers the Windows desktop edition: requirements, install steps, first-run setup, features and a short FAQ.

## Screenshots

![AnythingLLM desktop chat with a workspace thread answering a support question, workspace list and search in the left sidebar](screenshots/anythingllm-2026-1.jpg)

![AnythingLLM Setup Windows installer progress window with the installing status bar and the AnythingLLM product name](screenshots/anythingllm-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_anythingllm-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Built-in local LLM engine:** The desktop app bundles a local inference stack powered by Lemonade and llama.cpp. Pick a model from the built-in list, download it into the storage folder and chat without installing Ollama or pulling containers. NVIDIA CUDA and AMD or Intel Vulkan runtimes are installed during setup for GPU acceleration.
- **Document chat with citations:** Upload PDF, TXT, DOCX, CSV, spreadsheets, audio and more into a workspace and AnythingLLM embeds them into a vector database. Answers come back in chat mode with cited snippets from your files, or in query mode as a single aggregate reply. Drag and drop files straight into a thread for full-text insertion.
- **Agents and built-in skills:** Type @agent to start an agent session. Built-in skills cover web browsing, web scraping, context search, SQL against uploaded databases, file system access, document generation, Gmail and Google Calendar. Intelligent tool selection keeps token use down when many skills are enabled, and custom skills can be dropped into the plugins folder.
- **No-code Agent Flows and scheduled jobs:** Agent Flows is a block editor for multi-step automations: scrape a page, call an API, run an LLM instruction, read and write local files. Scheduled jobs run any prompt or agent on a cron schedule through the cron builder, so recurring reports and checks happen without you opening the app.
- **Model router and memories:** The model router sends a conversation to a specific provider and model based on rules you define; 1.21.0 adds OR conditions so a rule can match when any condition is true. Memories let the model keep facts about you or the workspace, either added by you or pinned automatically.
- **Many providers, one workspace:** Connect OpenAI, Anthropic, Gemini, DeepSeek, Mistral, Groq, OpenRouter, Together, Bedrock, Azure, xAI, NVIDIA NIM, LM Studio, Ollama, LocalAI, KoboldCPP or any OpenAI-compatible endpoint. Embedders, speech-to-text, text-to-speech and vector databases are configured separately, so you can mix local and cloud parts freely.
- **Multimodal and voice:** Supports vision models for image input, browser-based speech-to-text with the Whisper model, and text-to-speech through the operating system, OpenAI voice or ElevenLabs. OpenAI voice in 1.21.0 uses the Realtime API and caches played-back audio on disk.
- **Portable storage you can move:** All data lives in one folder: the SQLite database, LanceDB vector store, parsed documents, downloaded models, plugins and logs. New in 1.21.0, the storage folder can be moved to another local drive from Settings > Admin > General Settings, and a fresh Windows install asks for the location up front.

## What's new in 1.21.0

- **Built-in local LLM engine**
- **Document chat with citations**
- **Agents and built-in skills**
- **No-code Agent Flows and scheduled jobs**

## How to install

1. Download the Windows installer for your architecture from the official site: AnythingLLMDesktop.exe for x64 or AnythingLLMDesktop-Arm64.exe for ARM64. Both target Windows 10 and 11 Home or Professional.
2. Run the installer and choose Current User, not All Users. Without changes the app installs into your user profile; new installs then open a Choose Storage Location step where you pick an empty local folder for models and data.
3. Launch AnythingLLM from the Start menu or desktop shortcut. The first boot takes a minute or two while the app prepares its storage folder, then opens the setup wizard.
4. In the wizard choose the LLM path: the built-in local engine for a private setup, or a cloud provider key, or point at an existing Ollama or LM Studio server on localhost. Pick an embedder and the LanceDB vector database on the same screen.
5. Create a workspace, then drag PDFs, DOCX, TXT or links into the upload area and press Move to Workspace. The app parses, chunks and embeds each document; progress is shown per file.
6. Open the workspace chat and ask a question. The assistant answers from your documents and lists source snippets; switch to query mode for a single shot answer without chat history.
7. Optional: type @agent to give the model tools, set up a schedule under Scheduled Jobs, build a multi-step flow in Agent Flows, or add rules in the Model Router to switch providers automatically.
8. Back up or relocate the workspace by copying or moving the storage folder at %APPDATA%\anythingllm-desktop\storage; the version menu in the top right corner has an Open storage shortcut. The app must be closed while copying by hand.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, Home or Professional, x64 or ARM64; the vendor targets Windows 11 | Windows 11 x64 with current updates |
| CPU | 8-core CPU recommended when running models locally; Any modern dual-core chip is enough for cloud models | 8-core x64 CPU (Intel or AMD) |
| Memory (RAM) | 16 GB recommended for a local LLM plus the app and a browser open | 16 GB or more; 8 GB works with cloud LLM providers |
| GPU | Optional. NVIDIA via CUDA or AMD and Intel via Vulkan for faster local generation; CPU-only works slower | NVIDIA or AMD GPU with 8 to 12 GB VRAM for local models |
| Disk Space | About 1 GB for the app; local GGUF models and vector data add several gigabytes per model | SSD with 20 GB free, or a second local drive chosen at install |
| Network | Needed to download models and to reach cloud LLM APIs; the app itself listens on 127.0.0.1 only | Broadband connection for model downloads |
| LLM access | Built-in local LLM engine, or an API key for a cloud provider, or a local server such as Ollama or LM Studio | Built-in local engine for a private first run; cloud key optional |
| Account | No account is required to use the desktop app; local workspaces run without sign-in | None; cloud provider keys and the optional hosted cloud are separate |

## Compatibility

- Windows 10 and Windows 11 (Home or Professional), x64 and ARM64 installers; Windows 11 is the target platform
- Desktop is single-player: multi-user accounts, custom roles, white-labeling and embeddable website widgets are Docker-only features
- Install for the current user only; an all-users install is not supported and causes issues on Windows
- LLM providers: OpenAI, Anthropic, Gemini, DeepSeek, Mistral, Groq, OpenRouter, Together, Bedrock, Azure, xAI, NVIDIA NIM, Ollama, LM Studio, LocalAI, KoboldCPP and OpenAI-compatible endpoints
- Vector databases: built-in LanceDB, Chroma (self-hosted), Qdrant, Weaviate, Milvus, Zilliz, Pinecone and AstraDB; Chroma Cloud was removed in 1.21.0
- Optional network discovery setting exposes the backend API on 0.0.0.0 for scripts and the mobile app; it serves no web UI and must not be exposed to the internet
- macOS 13.3 or later and Linux builds are published from the same codebase; bare-metal server builds need Node 20.19 or newer because of Prisma 7
- Source and releases: github.com/Mintplex-Labs/anything-llm under the MIT license

## FAQ

<details>
<summary>Is AnythingLLM free?</summary>

Yes. The project is open source under the MIT license and the desktop app costs nothing to install and run. You pay only for a cloud LLM API if you choose to connect one. Mintplex Labs sells an optional hosted cloud and a Pro key, but the local desktop edition works without either.

</details>

<details>
<summary>Does it work offline?</summary>

Yes, if you use the built-in local engine and a local embedder. The installer downloads a GGUF model once; after that chat, document embedding and LanceDB search run on your machine. Cloud providers and web-browsing skills obviously need a connection.

</details>

<details>
<summary>What is the difference between Desktop and Docker?</summary>

Desktop is a one-click single-player app for your own machine. Docker runs a shared server instance with multi-user accounts, custom roles, workspace permissions, embeddable website widgets and white-labeling. Those team features are not in the desktop edition.

</details>

<details>
<summary>Do I need a GPU?</summary>

No. Local models run on the CPU and that is fine for smaller 3B to 7B models. An NVIDIA GPU with CUDA or an AMD/Intel GPU with Vulkan speeds generation up a lot, and the installer adds the accelerator runtimes when it detects the hardware. 8 to 12 GB of VRAM is a comfortable range for 7B to 14B models.

</details>

<details>
<summary>Where does AnythingLLM keep my data?</summary>

On Windows everything is in C:\Users\<usr>\AppData\Roaming\anythingllm-desktop\storage: the LanceDB vector store, parsed documents, the SQLite database anythingllm.db, downloaded models, plugins and logs. The version menu in the top right corner has an Open storage shortcut, and 1.21.0 lets you move the whole folder to another local drive from Settings.

</details>

<details>
<summary>Why should I install it for the current user only?</summary>

The vendor says an all-users install is unsupported and causes problems with the app. Pick Current User in the installer; the app then keeps its files under your profile, which also matches the default storage path and avoids permission issues with the local model runtime.

</details>

<details>
<summary>Can I connect Ollama or LM Studio instead?</summary>

Yes. Under Settings > LLM you can pick Ollama, LM Studio, LocalAI or a generic OpenAI-compatible provider and point it at the local server URL. That is handy if you already run models on another machine with a bigger GPU.

</details>

<details>
<summary>Is there an ARM64 build?</summary>

Yes. The download page offers AnythingLLMDesktop-Arm64.exe alongside the x64 installer for Windows on ARM devices. Both install the same app and use the same workspace format.

</details>

<details>
<summary>What happened to Chroma Cloud in 1.21.0?</summary>

Chroma shut down its hosted cloud service at the end of 2026, so the chromacloud vector database provider was removed. Self-hosted Chroma still works. If you used Chroma Cloud, switch to another vector database and re-embed your documents.

</details>

<details>
<summary>Where can I download AnythingLLM 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the AnythingLLM 2026 1.21.0 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: anythingllm 2026 free download, anythingllm 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_anythingllm-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: anythingllm 2026 · anythingllm 2026 free download · anythingllm 2026 full version · anythingllm 2026 offline installer · anythingllm 2026 windows 11 · anythingllm 2026 windows 10 · anythingllm 2026 setup · anythingllm 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Mintplex Labs Inc..
