// rea decompile_all
// name: FUN_00586580
// address: 0x586580
// body: available
// range: 0x586580-0x586642 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00586580(int param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint in_EAX;
  int iVar4;
  DWORD dwErrCode;
  int in_ECX;
  uint uVar5;
  
  if (param_1 != 0) {
    puVar2 = (uint *)(in_ECX + 0x79c);
    in_EAX = 0;
    LOCK();
    if (*puVar2 == 0) {
      *puVar2 = 0;
    }
    else {
      in_EAX = *puVar2;
    }
    UNLOCK();
    if (in_EAX == 0) {
      iVar4 = FUN_00595419(0x30,&DAT_010bba89);
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        iVar4 = FUN_00582630(*(undefined4 *)(in_ECX + 0x3c),*(undefined4 *)(in_ECX + 0x40),
                             *(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x48),param_1,
                             *(undefined4 *)(in_ECX + 0x74),*(undefined1 *)(in_ECX + 0x14),
                             *(undefined1 *)(in_ECX + 0x6f),*(undefined4 *)(in_ECX + 0x7ac));
        uVar5 = -(uint)(iVar4 != 0) & iVar4 + 8U;
        if (uVar5 != 0) {
          LOCK();
          *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 1;
          UNLOCK();
        }
      }
      LOCK();
      puVar3 = (undefined4 *)*puVar2;
      *puVar2 = uVar5;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar3 + 1;
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 + -1 < 0) {
          dwErrCode = GetLastError();
          (**(code **)*puVar3)(1);
          SetLastError(dwErrCode);
        }
      }
      uVar5 = 0;
      LOCK();
      if (*puVar2 == 0) {
        *puVar2 = 0;
      }
      else {
        uVar5 = *puVar2;
      }
      UNLOCK();
      return CONCAT31((int3)(uVar5 >> 8),uVar5 != 0);
    }
  }
  return in_EAX & 0xffffff00;
}

