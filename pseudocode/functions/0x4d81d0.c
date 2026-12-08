// rea decompile_all
// name: FUN_004d81d0
// address: 0x4d81d0
// body: available
// range: 0x4d81d0-0x4d853a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004d81d0(uint *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  DWORD DVar3;
  BOOL BVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *in_ECX;
  uint uVar7;
  uint uVar8;
  int local_1894;
  undefined1 local_188d;
  uint *local_188c;
  DWORD local_1888;
  undefined1 local_1884 [6268];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_1884 + 0x1880);
  local_188c = param_1;
  uVar7 = (in_ECX[9] - 0x19) % 0xbfd80;
  uVar2 = ((in_ECX[9] - 0x19) / 0xbfd80) * 0x80;
  local_1888 = uVar2;
  if (0x80 < uVar7) {
    local_1888 = uVar2 + (uVar7 - 0x80) / 0x17fa;
  }
  uVar8 = in_ECX[6];
  if ((local_1888 <= (uint)in_ECX[6]) && (uVar8 = uVar2, 0x80 < uVar7)) {
    uVar8 = uVar2 + (uVar7 - 0x80) / 0x17fa;
  }
  while( true ) {
    local_1894 = 0;
    *param_2 = -1;
    uVar2 = (in_ECX[9] - 0x19) % 0xbfd80;
    uVar7 = ((in_ECX[9] - 0x19) / 0xbfd80) * 0x80;
    if (0x80 < uVar2) {
      uVar7 = uVar7 + (uVar2 - 0x80) / 0x17fa;
    }
    if (uVar7 <= uVar8) break;
    uVar2 = uVar8 >> 7;
    if (in_ECX[0x12] != uVar2) {
      DVar3 = SetFilePointer((HANDLE)*in_ECX,uVar2 * 0xbfd80 + 0x19,(PLONG)0x0,0);
      if (DVar3 == 0xffffffff) goto LAB_004d835c;
      local_1888 = 0;
      BVar4 = ReadFile((HANDLE)*in_ECX,in_ECX + 0x13,0x80,&local_1888,(LPOVERLAPPED)0x0);
      if ((BVar4 == 0) || (local_1888 != 0x80)) {
        in_ECX[10] = 5;
        return 0;
      }
      in_ECX[0x12] = uVar2;
    }
    *param_2 = uVar2 * 0xbfd80 + (uVar8 & 0x7f) * 0x17fa + 0x99;
    cVar1 = *(char *)((uVar8 & 0x7f) + 0x4c + (int)in_ECX);
    *local_188c = uVar8;
    if (cVar1 == '\0') {
      return 1;
    }
    uVar8 = uVar8 + 1;
  }
  *local_188c = uVar8;
  memset(local_1884,0,0x187a);
  uVar2 = (in_ECX[9] - 0x19) / 0xbfd80;
  local_188c = (uint *)((in_ECX[9] - 0x19) % 0xbfd80);
  iVar5 = FUN_004d8b60();
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = uVar2 * 0xbfd80;
  puVar6 = local_188c;
  if (local_188c < (uint *)0x80) {
    DVar3 = SetFilePointer((HANDLE)*in_ECX,iVar5 + 0x19,(PLONG)0x0,0);
    if (DVar3 == 0xffffffff) goto LAB_004d835c;
    local_188c = (uint *)0x0;
    BVar4 = WriteFile((HANDLE)*in_ECX,local_1884,0x80,(LPDWORD)&local_188c,(LPOVERLAPPED)0x0);
    if ((BVar4 == 0) || (local_188c != (uint *)0x80)) goto LAB_004d851f;
    puVar6 = (uint *)0x80;
  }
  DVar3 = SetFilePointer((HANDLE)*in_ECX,((uint)(puVar6 + -0x20) / 0x17fa) * 0x17fa + iVar5 + 0x99,
                         (PLONG)0x0,0);
  if (DVar3 != 0xffffffff) {
    local_1888 = 0;
    BVar4 = WriteFile((HANDLE)*in_ECX,local_1884,0x17fa,&local_1888,(LPOVERLAPPED)0x0);
    if ((BVar4 != 0) && (local_1888 == 0x17fa)) {
      in_ECX[0x12] = 0xffffffff;
      DVar3 = GetFileSize((HANDLE)*in_ECX,(LPDWORD)0x0);
      in_ECX[9] = DVar3;
      iVar5 = FUN_004d9580(uVar2 * 0x80 + (uint)(puVar6 + -0x20) / 0x17fa,0);
      if (iVar5 == 0) {
        return 0;
      }
      local_188d = 0;
      *param_2 = -1;
      iVar5 = FUN_004d8090(uVar8,&local_188d,param_2,&local_1894);
      if (iVar5 == 0) {
        return 0;
      }
      if (local_1894 == 0) {
        return 1;
      }
      in_ECX[10] = 3;
      return 0;
    }
LAB_004d851f:
    in_ECX[10] = 4;
    return 0;
  }
LAB_004d835c:
  in_ECX[10] = 10;
  return 0;
}

