// rea decompile_all
// name: FUN_004dd640
// address: 0x4dd640
// body: available
// range: 0x4dd640-0x4dd77a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004dd640(void)

{
  QThread *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ade62;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  QThread::QThread(in_ECX,(QObject *)0x0);
  local_8 = 0;
  *(undefined ***)(in_ECX + 8) = FamRT::IPipeClient::vftable;
  *(undefined ***)in_ECX = CPipeThread::vftable;
  *(undefined ***)(in_ECX + 8) = CPipeThread::vftable;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  FUN_0052e270(&DAT_005d25c6,0);
  FUN_00534e60(0,0,
               "-1.618l1.235 1.598.74-.595-1.196-1.587z\"/><path fill=\"#452E04\" d=\"M22.531 28.563l.805.522s-.197-.362-.526-.726l-.279.204z\"/></svg>"
              );
  *(code **)(in_ECX + 0x118) = shared_null_exref;
  *(undefined4 *)(in_ECX + 0x11c) = 0;
  *(undefined2 *)(in_ECX + 0x120) = 0;
  FUN_0052e270(&DAT_005d25c6,0);
  *(code **)(in_ECX + 0x150) = shared_null_exref;
  *(code **)(in_ECX + 0x154) = shared_null_exref;
  FUN_0052c910(0,0,0,0);
  FUN_0052e270(&DAT_005d25c6,0);
  local_8._0_1_ = 9;
  FUN_004dd7b0();
  QObject::QObject((QObject *)(in_ECX + 0x3e0),(QObject *)0x0);
  *(undefined ***)(in_ECX + 0x3e0) = CPostMessageQueue::vftable;
  FUN_004dd5a0();
  *(code **)(in_ECX + 0x3f0) = shared_null_exref;
  local_8 = CONCAT31(local_8._1_3_,0xc);
  QTimer::QTimer((QTimer *)(in_ECX + 0x3f4),(QObject *)0x0);
  ExceptionList = local_10;
  return;
}

